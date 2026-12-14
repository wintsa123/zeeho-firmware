// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6a76、FUN_41b01e34、FUN_41affe84、FUN_41b01e40，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b01e6a
// 地址：0x41b01e6a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b01e6a(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_41ad6a76(*param_2);
  iVar3 = *param_2;
  if (iVar1 == 0) {
    iVar1 = (int)*(char *)(iVar3 + 0xb);
    if (iVar1 < 0) {
      iVar1 = FUN_41b01e34(*(uint *)(iVar3 + 8) & 0x7fffffff,0,iVar1,iVar3,param_4);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = FUN_41b01e34(*(undefined4 *)(iVar3 + 4),0,iVar1,iVar3,param_4);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar3 = *param_2;
      iVar4 = *(int *)(iVar3 + 0xc);
      iVar2 = FUN_41affe84();
      iVar1 = *(int *)(iVar1 + 0xc) + iVar1;
      for (iVar4 = iVar4 + iVar3; iVar2 != iVar4; iVar4 = iVar4 + 0x2c) {
        FUN_41b01e40(iVar1,iVar4);
        iVar1 = iVar1 + 0x2c;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = iVar3;
  }
  return param_1;
}
