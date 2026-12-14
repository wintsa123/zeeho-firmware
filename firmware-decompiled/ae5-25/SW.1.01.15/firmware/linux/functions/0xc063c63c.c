// 功能：在规则链表中查找匹配规则的 fib 规则：遍历链表按 iif/oif 索引、mark/mask、l3mdev、goto 跳转与 action 匹配条件筛选，调用 match 回调和 action 回调，命中后递增引用计数并写回结果，未命中返回 -ESRCH。
// 名称：fib_rules_lookup
// 地址：0xc063c63c
// 组件：Linux
// 反编译器：Ghidra 12.2

int fib_rules_lookup(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;

  piVar5 = *(int **)(param_1 + 0x48);
  do {
    if (piVar5 == (int *)(param_1 + 0x48)) {
      return -3;
    }
    if ((piVar5[2] != 0) && (piVar5[2] != param_2[1])) goto LAB_c063c6bc;
    while( true ) {
      if ((piVar5[3] != 0) && (piVar5[3] != *param_2)) goto LAB_c063c6bc;
      if (((piVar5[4] ^ param_2[2]) & piVar5[5]) != 0) goto LAB_c063c6bc;
      if ((piVar5[10] != 0 || piVar5[0xb] != 0) &&
         (piVar5[0xb] != param_2[7] || piVar5[10] != param_2[6])) goto LAB_c063c6bc;
      uVar2 = (**(code **)(param_1 + 0x24))(piVar5,param_2,param_3);
      if (piVar5[6] << 0x1e < 0) {
        uVar2 = (uint)(uVar2 == 0);
      }
      puVar6 = piVar5;
      if (uVar2 == 0) break;
      while( true ) {
        if (*(char *)(puVar6 + 8) != '\x02') {
          if (*(char *)(puVar6 + 8) == '\x03') goto LAB_c063c6c2;
          iVar3 = (**(code **)(param_1 + 0x1c))(puVar6,param_2,param_3,param_4);
          if (iVar3 == 0) {
            if ((*(code **)(param_1 + 0x20) != (code *)0x0) &&
               (iVar4 = (**(code **)(param_1 + 0x20))(puVar6,param_4), iVar4 != 0))
            goto LAB_c063c6c2;
          }
          else if (iVar3 == -0xb) goto LAB_c063c6c2;
          if ((*(uint *)(param_4 + 0x10) & 1) != 0) goto LAB_c063c728;
          piVar5 = puVar6 + 0xe;
          HintPreloadData(piVar5);
          goto LAB_c063c70c;
        }
        piVar5 = (int *)puVar6[0xc];
        if (piVar5 == (undefined4 *)0x0) goto LAB_c063c6c2;
        if ((piVar5[2] == 0) || (piVar5[2] == param_2[1])) break;
LAB_c063c6bc:
        puVar6 = piVar5;
        if (-1 < piVar5[6] << 0x1e) goto LAB_c063c6c2;
      }
    }
LAB_c063c6c2:
    piVar5 = (int *)*puVar6;
  } while( true );
  while( true ) {
    bVar1 = (bool)hasExclusiveAccess(piVar5);
    if (bVar1) break;
LAB_c063c70c:
    ExclusiveAccess(piVar5);
    iVar4 = *piVar5;
    if (iVar4 == 0) goto LAB_c063c724;
  }
  *piVar5 = iVar4 + 1;
LAB_c063c724:
  if (iVar4 == 0) {
    return -3;
  }
LAB_c063c728:
  *(undefined4 **)(param_4 + 8) = puVar6;
  return iVar3;
}
