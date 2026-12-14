// 功能：匿名凭证提供者获取回调：读取缓存匿名凭证并调用用户回调（错误码 0），返回 0。
// 名称：FUN_00411084
// 地址：0x411084
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00411084(int param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x10);
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 3 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,4,0x1802,
               "(id=%p) Anonymous credentials provider successfully sourced credentials",param_1);
  }
  (*param_2)(uVar3,0,param_3);
  return 0;
}
