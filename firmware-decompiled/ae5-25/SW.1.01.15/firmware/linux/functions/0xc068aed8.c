// 功能：功能未能确认；可见对 policy_hash_bysel、__local_bh_enable_ip 的调用。
// 名称：xfrm_policy_bysel_ctx
// 地址：0xc068aed8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc068af0a) */

int xfrm_policy_bysel_ctx
              (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5,
              undefined4 param_6,int param_7,undefined4 *param_8)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar5;
  int *piVar4;
  undefined1 auStack_98 [128];

  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  *param_8 = 0;
  piVar2 = (int *)policy_hash_bysel(param_1,param_5,*(undefined2 *)(param_5 + 0x28));
  piVar2 = (int *)*piVar2;
  do {
    if (piVar2 == (int *)0x0) {
LAB_c068af7e:
      __local_bh_enable_ip(0xc068af5e,0x200);
      return (int)piVar2;
    }
    if ((*(byte *)(piVar2 + 0x45) == param_3) && ((piVar2[0x10] & param_2) == piVar2[0xf])) {
      piVar3 = (int *)(param_5 + -4);
      piVar4 = piVar2 + 0x11;
      while( true ) {
        piVar5 = piVar4 + 1;
        piVar3 = piVar3 + 1;
        if (*piVar3 != *piVar4) break;
        piVar4 = piVar5;
        if (piVar2 + 0x1f == piVar5) {
          piVar3 = piVar2 + 4;
          HintPreloadData(piVar3);
          do {
            ExclusiveAccess(piVar3);
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          if (param_7 != 0) {
            *param_8 = 0;
            __xfrm_policy_unlink(piVar2,param_4);
            __local_bh_enable_ip(0xc068af5e,0x200);
            xfrm_policy_kill(piVar2);
            return (int)piVar2;
          }
          goto LAB_c068af7e;
        }
      }
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
