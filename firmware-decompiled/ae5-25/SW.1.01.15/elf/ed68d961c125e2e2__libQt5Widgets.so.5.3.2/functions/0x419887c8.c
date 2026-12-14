// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4198222c、QHashData::rehash、FUN_41988764，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419887c8
// 地址：0x419887c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_419887c8(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piStack_1c;
  undefined4 uStack_18;

  *param_1 = (int)&QHashData::shared_null;
  piVar4 = param_1;
  piStack_1c = param_2;
  uStack_18 = param_3;
  FUN_4198222c();
  QHashData::rehash(*param_1);
  iVar3 = 0;
  while( true ) {
    iVar1 = *param_2;
    if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) <= iVar3) break;
    iVar2 = *(int *)(iVar1 + 8) + iVar3;
    iVar3 = iVar3 + 1;
    FUN_41988764(&piStack_1c,param_1,iVar1 + 0x10 + iVar2 * 4,iVar2,piVar4);
  }
  return param_1;
}
