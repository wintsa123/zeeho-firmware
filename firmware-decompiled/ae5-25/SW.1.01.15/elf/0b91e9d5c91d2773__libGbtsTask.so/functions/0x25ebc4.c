// 功能：实现 dm_acl_role_policy：处理相关业务逻辑；调用 CsrBtBdAddrEq、FUN_0025e74c、__stack_chk_fail，操作全局量 DAT_0047f35c、LAB_0025ec1a，根据条件分支处理，包含循环遍历。
// 名称：dm_acl_role_policy
// 地址：0x25ebc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_role_policy(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;

  iVar3 = __stack_chk_guard;
  if ((int)((uint)(ushort)LYMCB._26_2_ << 0x1a) < 0) {
    piVar1 = (int *)&DAT_0047f35c;
    for (piVar2 = DAT_0047f35c; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      iVar5 = CsrBtBdAddrEq(param_2,piVar2 + 1);
      if (iVar5 != 0) {
        if (*piVar1 != 0) goto LAB_0025ec1a;
        break;
      }
      piVar1 = piVar2;
    }
    puVar8 = (ushort *)(DAT_0047f358 + -2);
    if (DAT_0047f358 != 0) {
      do {
        puVar8 = puVar8 + 1;
        uVar7 = (uint)*puVar8;
        uVar6 = 0;
        uVar4 = 0;
        while (iVar5 = FUN_0025e74c(uVar4 & 0xff), (int)((int)uVar7 >> (uVar6 & 0xff) & 7U) <= iVar5
              ) {
          uVar4 = uVar4 + 1;
          uVar6 = uVar6 + 3;
          if (uVar4 == 4) {
            if (param_1 == 0) {
              uVar4 = ((uVar7 ^ 0x2000) & 0x3fff) >> 0xd;
            }
            else {
              uVar4 = ((uVar7 ^ 0x1000) & 0x1fff) >> 0xc;
            }
            goto LAB_0025ebea;
          }
        }
      } while( true );
    }
    iVar5 = FUN_0025e74c(3);
    if ((iVar5 == 0) || (param_1 == 0)) {
      uVar4 = 1;
    }
    else {
LAB_0025ec1a:
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
    if (param_1 != 0) {
      uVar4 = 1;
    }
  }
LAB_0025ebea:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
