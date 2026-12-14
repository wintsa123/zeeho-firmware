// 功能：用新节点替换旧trie节点：更新父节点child指针并交换suffix，递归更新子节点，然后tnode_free释放旧节点；必要时先resize。
// 名称：replace
// 地址：0xc06804b8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * replace(undefined4 param_1,int param_2,uint *param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;

  puVar3 = *(uint **)(param_2 + -4);
  param_3[-1] = (uint)puVar3;
  if ((byte)puVar3[1] < 0x20) {
    put_child(puVar3,(*puVar3 ^ *param_3) >> (uint)(byte)puVar3[1],param_3,*param_3,param_4);
  }
  else {
    puVar3[2] = (uint)param_3;
  }
  update_children(param_3);
  tnode_free(param_2);
  uVar2 = 1 << *(sbyte *)((int)param_3 + 5) & 0xfffffffe;
  do {
    uVar1 = uVar2;
    if (uVar2 == 0) {
      return puVar3;
    }
    while( true ) {
      uVar2 = uVar1 - 1;
      uVar1 = param_3[uVar1 + 1];
      if ((uVar1 != 0) &&
         (*(byte *)(uVar1 + 5) != 0 &&
          (uint)*(byte *)(uVar1 + 4) + (uint)*(byte *)(uVar1 + 5) == (uint)(byte)param_3[1])) break;
      uVar1 = uVar2;
      if (uVar2 == 0) {
        return puVar3;
      }
    }
    param_3 = (uint *)resize(param_1);
  } while( true );
}
