// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41afd2d8、FUN_41afd282，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41afd328
// 地址：0x41afd328
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41afd328(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  FUN_41afd2d8(param_1 + 2);
  piVar1 = (int *)FUN_41afd282(param_1 + 2,param_2,0);
  iVar6 = *piVar1;
  if (param_1[2] == iVar6) {
    uVar3 = 0;
  }
  else {
    iVar4 = *param_1;
    iVar5 = iVar6 + 0xc;
    if (iVar4 != iVar5) {
      iVar2 = *(int *)(iVar6 + 0x18);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar6 + 0x1c);
      }
      if (*(int *)(iVar6 + 0x1c) != 0) {
        *(int *)(*(int *)(iVar6 + 0x1c) + 0xc) = iVar2;
      }
      if (param_1[1] == iVar5) {
        param_1[1] = *(int *)(iVar6 + 0x18);
      }
      *(undefined4 *)(iVar6 + 0x18) = 0;
      *(int *)(iVar6 + 0x1c) = iVar4;
      *(int *)(iVar4 + 0xc) = iVar5;
      *param_1 = iVar5;
    }
    uVar3 = *(undefined4 *)(iVar6 + 0x10);
  }
  return uVar3;
}
