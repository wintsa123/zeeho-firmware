// 功能：在RCU下按字典序遍历着Leaf/内部节点，返回下一个含有效路由的fib_alias，供/proc和路由dump使用。
// 名称：leaf_walk_rcu
// 地址：0xc067f1b4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * leaf_walk_rcu(int *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;

  puVar1 = (uint *)*param_1;
  while( true ) {
    uVar2 = 1;
    iVar4 = 8;
    if (*puVar1 < param_2) {
      uVar5 = (uint)(byte)puVar1[1];
      uVar2 = (*puVar1 ^ param_2) >> uVar5;
      if (uVar5 == 0x20) {
        uVar2 = 1;
        iVar4 = 8;
      }
      else {
        iVar4 = (uVar2 + 2) * 4;
        if (uVar2 >> *(sbyte *)((int)puVar1 + 5) != 0) goto joined_r0xc067f1f6;
        uVar2 = uVar2 + 1;
      }
    }
    puVar3 = *(uint **)((int)puVar1 + iVar4);
    if (puVar3 == (uint *)0x0) goto LAB_c067f1f2;
    if (*(char *)((int)puVar3 + 5) == '\0') break;
    puVar1 = puVar3;
  }
  if (param_2 <= *puVar3) {
LAB_c067f250:
    *param_1 = (int)puVar1;
    return puVar3;
  }
LAB_c067f1f2:
  uVar5 = (uint)(byte)puVar1[1];
joined_r0xc067f1f6:
  do {
    if (0x1f < uVar5) {
LAB_c067f248:
      *param_1 = (int)puVar1;
      return (uint *)0x0;
    }
    if (uVar2 < (uint)(1 << *(sbyte *)((int)puVar1 + 5))) {
      puVar3 = (uint *)puVar1[uVar2 + 2];
      if (puVar3 == (uint *)0x0) {
        uVar5 = (uint)(byte)puVar1[1];
        uVar2 = uVar2 + 1;
      }
      else {
        uVar2 = 0;
        if (*(char *)((int)puVar3 + 5) == '\0') goto LAB_c067f250;
        uVar5 = (uint)(byte)puVar3[1];
        puVar1 = puVar3;
      }
    }
    else {
      uVar2 = *puVar1;
      puVar1 = (uint *)puVar1[-1];
      uVar5 = (uint)(byte)puVar1[1];
      if (uVar5 == 0x20) goto LAB_c067f248;
      uVar2 = ((uVar2 ^ *puVar1) >> uVar5) + 1;
    }
  } while( true );
}
