// 功能：功能未能确认；可见对 __unix_find_socket_byname_constprop_0、HintPreloadData 的调用。
// 名称：unix_find_other.constprop.0
// 地址：0xc06966f0
// 组件：Linux
// 反编译器：Ghidra 12.2

_STACK * unix_find_other_constprop_0
                   (int param_1,undefined4 param_2,uint param_3,undefined4 param_4,int *param_5)

{
  bool bVar1;
  int iVar2;
  char **ppcVar3;
  int iVar4;
  _STACK *p_Var5;
  _STACK *p_Var6;
  ushort *puVar7;
  undefined1 auStack_20 [4];
  int *piStack_1c;

  if (*(char *)(param_1 + 2) == '\0') {
    p_Var6 = (_STACK *)__unix_find_socket_byname_constprop_0();
    if (p_Var6 != (_STACK *)0x0) {
      p_Var5 = p_Var6 + 5;
      HintPreloadData(p_Var5);
      do {
        ExclusiveAccess(p_Var5);
        bVar1 = (bool)hasExclusiveAccess(p_Var5);
      } while (!bVar1);
      p_Var5->num = p_Var5->num + 1;
    }
    if (p_Var6 != (_STACK *)0x0) {
      if (p_Var6[0x17].data == (char **)0x0) {
        return p_Var6;
      }
      touch_atime(p_Var6 + 0x17);
      return p_Var6;
    }
    iVar2 = -0x6f;
  }
  else {
    iVar2 = kern_path(param_1 + 2,1,auStack_20);
    if (iVar2 == 0) {
      if (*piStack_1c << 5 < 0) {
        piStack_1c = (int *)(**(code **)(piStack_1c[0x16] + 0x30))(piStack_1c,0,0);
      }
      puVar7 = (ushort *)piStack_1c[10];
      iVar2 = inode_permission(puVar7,2);
      if (iVar2 == 0) {
        if ((((*puVar7 & 0xf000) == 0xc000) &&
            (iVar2 = *(int *)((uint)(byte)puVar7[0x12] * 4 + -0x3f7b1d34), iVar2 != 0)) &&
           (p_Var6 = (_STACK *)(iVar2 + -0x54), p_Var6 != (_STACK *)0x0)) {
LAB_c069675a:
          ppcVar3 = p_Var6[0x17].data;
          if (ppcVar3 == (char **)0x0) goto LAB_c0696750;
          if ((int)*ppcVar3 << 5 < 0) {
            ppcVar3 = (char **)(**(code **)(ppcVar3[0x16] + 0x30))(ppcVar3,0);
          }
          if (puVar7 != (ushort *)ppcVar3[10]) goto LAB_c0696750;
          p_Var5 = p_Var6 + 5;
          HintPreloadData(p_Var5);
          do {
            ExclusiveAccess(p_Var5);
            bVar1 = (bool)hasExclusiveAccess(p_Var5);
          } while (!bVar1);
          p_Var5->num = p_Var5->num + 1;
LAB_c06967e0:
          if (p_Var6 != (_STACK *)0x0) {
            if (*(ushort *)((int)&p_Var6[0xb].data + 2) == param_3) {
              touch_atime(auStack_20);
            }
            path_put(auStack_20);
            if (param_3 == *(ushort *)((int)&p_Var6[0xb].data + 2)) {
              return p_Var6;
            }
            p_Var5 = p_Var6 + 5;
            HintPreloadData(p_Var5);
            do {
              ExclusiveAccess(p_Var5);
              iVar4 = p_Var5->num + -1;
              bVar1 = (bool)hasExclusiveAccess(p_Var5);
            } while (!bVar1);
            p_Var5->num = iVar4;
            iVar2 = -0x5b;
            if (iVar4 == 0) {
              iVar2 = -0x5b;
              sk_free(p_Var6);
            }
            goto LAB_c069677e;
          }
        }
        iVar2 = -0x6f;
      }
      path_put(auStack_20);
    }
  }
LAB_c069677e:
  *param_5 = iVar2;
  return (_STACK *)0x0;
LAB_c0696750:
  p_Var5 = p_Var6 + 4;
  p_Var6 = (_STACK *)0x0;
  if ((p_Var5->data == (char **)0x0) ||
     (p_Var6 = (_STACK *)(p_Var5->data + -0x15), p_Var6 == (_STACK *)0x0)) goto LAB_c06967e0;
  goto LAB_c069675a;
}
