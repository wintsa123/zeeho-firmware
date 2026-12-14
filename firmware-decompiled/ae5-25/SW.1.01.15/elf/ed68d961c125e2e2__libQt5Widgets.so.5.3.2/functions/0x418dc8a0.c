// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186dff2、FUN_418dc7ac、FUN_418dc360、QHashData::previousNode、FUN_418dc840，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418dc8a0
// 地址：0x418dc8a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418dc8a0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  Node *pNVar1;
  Node *pNVar2;
  int iVar3;
  undefined4 uStack_20;
  Node *local_1c;
  undefined4 uStack_18;

  local_1c = (Node *)*param_2;
  uStack_20 = param_1;
  uStack_18 = param_3;
  FUN_4186dff2(local_1c + 8);
  if (-1 < (int)((uint)(byte)local_1c[0x20] << 0x1f)) {
    FUN_418dc7ac(&local_1c);
  }
  pNVar2 = local_1c;
  do {
    iVar3 = 0;
    do {
      pNVar1 = local_1c;
      if (*(int *)(local_1c + 0x18) == iVar3) break;
      iVar3 = iVar3 + 1;
      pNVar1 = *(Node **)(*(int *)(local_1c + 4) + -4 + iVar3 * 4);
    } while (local_1c == pNVar1);
    if (pNVar1 == pNVar2) {
      FUN_418dc360(&local_1c);
      return param_1;
    }
    pNVar2 = (Node *)QHashData::previousNode(pNVar2);
    FUN_418dc840(param_1,pNVar2 + 8,&uStack_20);
  } while( true );
}
