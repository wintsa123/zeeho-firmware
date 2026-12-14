// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00045530、FUN_0007c7dc、FUN_00022c1e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007c8a4
// 地址：0x7c8a4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c8a4(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1[10] == 0) {
    uVar2 = 0;
  }
  else if (param_2[9] == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_00045530(*(undefined4 *)(*param_2 + 8),*(undefined4 *)(*param_1 + 8));
    if (iVar1 == 0) {
      iVar1 = FUN_0007c7dc(param_1,param_2,0x5a);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        iVar1 = FUN_0007c7dc(param_1,param_2,0x302);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          iVar1 = FUN_00022c1e(param_1[10],param_2[9]);
          if (iVar1 < 1) {
            iVar1 = FUN_00022c1e(param_1[9],param_2[9]);
            if (iVar1 < 1) {
              uVar2 = 0;
            }
            else {
              uVar2 = 1;
            }
          }
          else {
            uVar2 = 0;
          }
        }
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
