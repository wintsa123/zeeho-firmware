// 功能：转发报文时处理选项：对源路由选项按当前出接口改写下一跳地址，必要时记录源地址，并更新 IP 校验和。
// 名称：ip_forward_options
// 地址：0xc0655040
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_forward_options(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  uVar8 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  uVar4 = (uint)*(byte *)(param_1 + 0x28);
  iVar3 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  if ((int)(uVar4 << 0x1c) < 0) {
    iVar7 = (uint)*(byte *)(param_1 + 0x26) + iVar3;
    ip_rt_get_source((*(byte *)(iVar7 + 2) - 5) + iVar7,param_1,uVar8);
    uVar4 = *(byte *)(param_1 + 0x28) | 4;
    *(char *)(param_1 + 0x28) = (char)uVar4;
  }
  if (-1 < (int)(uVar4 << 0x1e)) goto LAB_c065510a;
  iVar7 = (uint)*(byte *)(param_1 + 0x25) + iVar3;
  uVar4 = (uint)*(byte *)(iVar7 + 2);
  uVar2 = (uint)*(byte *)(iVar7 + 1);
  if (uVar2 < uVar4) {
LAB_c06550d0:
    uVar5 = uVar4;
    iVar6 = uVar5 + 3;
LAB_c06550d2:
    if ((int)uVar2 < iVar6) goto LAB_c0655158;
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 4;
    *(undefined4 *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 0x10) =
         *(undefined4 *)(param_1 + 0x20);
    ip_rt_get_source((uVar5 - 1) + iVar7,param_1,uVar8);
    *(char *)(iVar7 + 2) = (char)uVar5 + '\x04';
    bVar1 = *(byte *)(param_1 + 0x28);
  }
  else {
    if (uVar4 + 3 <= uVar2) {
      do {
        uVar5 = uVar4 + 4;
        iVar6 = uVar4 + 7;
        iVar9 = iVar7 + -1 + uVar4;
        if ((((*(char *)(param_1 + 0x20) == *(char *)(iVar7 + -1 + uVar4)) &&
             (*(char *)(param_1 + 0x21) == *(char *)(iVar9 + 1))) &&
            (*(char *)(param_1 + 0x22) == *(char *)(iVar9 + 2))) &&
           (*(char *)(param_1 + 0x23) == *(char *)(iVar9 + 3))) goto LAB_c06550d0;
        if ((int)uVar2 < (int)uVar5) {
          iVar6 = uVar4 + 7;
          goto LAB_c06550d2;
        }
        uVar4 = uVar5;
      } while (iVar6 <= (int)uVar2);
    }
LAB_c0655158:
    iVar7 = net_ratelimit();
    if (iVar7 != 0) {
      printk(&DAT_c078699c,"ip_forward_options");
    }
    bVar1 = *(byte *)(param_1 + 0x28);
  }
  uVar4 = (uint)bVar1;
  if ((int)(uVar4 << 0x1a) < 0) {
    iVar3 = iVar3 + (uint)*(byte *)(param_1 + 0x27);
    ip_rt_get_source(iVar3 + (*(byte *)(iVar3 + 2) - 9),param_1,uVar8);
    uVar4 = *(byte *)(param_1 + 0x28) | 4;
    *(char *)(param_1 + 0x28) = (char)uVar4;
  }
LAB_c065510a:
  if ((int)(uVar4 << 0x1d) < 0) {
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xfb;
    ip_send_check(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98));
    return;
  }
  return;
}
