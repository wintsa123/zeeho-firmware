// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152f194、FUN_4152f242、FUN_4152f810，根据条件分支处理，返回处理结果。
// 名称：FUN_4153264a
// 地址：0x4153264a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4153264a(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = *param_1;
  if (iVar3 == 0) {
    puVar1 = (undefined4 *)FUN_4152f194(param_1,0x10,param_3,param_4,param_4);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[2] = 10;
      puVar2 = (undefined4 *)param_1[5];
      *puVar1 = 0;
      if (puVar2 == (undefined4 *)0x0) {
        param_1[2] = (int)puVar1;
      }
      else {
        *puVar2 = puVar1;
      }
      param_1[5] = (int)puVar1;
      puVar1[3] = param_3;
      iVar3 = FUN_4152f242(param_1);
      if (iVar3 == 0) {
        puVar1[1] = param_1[0xc];
        iVar3 = FUN_4152f810(param_1,0x4798);
        if (iVar3 == 0) {
          return 0;
        }
      }
    }
    iVar3 = *param_1;
  }
  return iVar3;
}
