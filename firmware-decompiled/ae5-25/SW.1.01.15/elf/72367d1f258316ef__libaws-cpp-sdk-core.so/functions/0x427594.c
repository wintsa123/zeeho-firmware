// 功能：处理新连接结果到等待请求：成功时若管理器已关闭或创建时间记录失败则把连接写入待立即释放槽；失败时在低于上限条件下循环用该错误码失败多余等待请求，成功连接则保存到请求对象 +0x18。
// 名称：FUN_00427594
// 地址：0x427594
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00427594(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  if (param_2 == 0) {
    if ((*(int *)(param_1 + 0x2c) == 2) || (iVar1 = FUN_00427298(param_1,param_3), iVar1 != 0)) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x806), 4 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,5,0x806,"id=%p: New connection (id=%p) releasing immediately",param_1,
                   param_3);
      }
      *(int *)(param_4 + 0x18) = param_3;
    }
  }
  else {
    while ((uint)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x5c)) < *(uint *)(param_1 + 0x54)) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x806), 4 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,5,0x806,"id=%p: Failing excess connection acquisition with error code %d",
                   param_1,param_2);
      }
      FUN_00425e14(param_1,0,param_2,param_4 + 8);
    }
    if (param_3 != 0) {
      *(int *)(param_4 + 0x18) = param_3;
    }
  }
  return;
}
