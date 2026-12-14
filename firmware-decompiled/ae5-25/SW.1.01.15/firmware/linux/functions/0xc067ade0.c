// 功能：重建已失效的IPv4套接字目标路由缓存：先用__sk_dst_check检查现有dst，失效时按套接字目的地址经ip_route_output_flow重新查路，成功后sk_setup_caps写入新dst并返回错误码。
// 名称：inet_sk_rebuild_header
// 地址：0xc067ade0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067aebc) */
/* WARNING: Removing unreachable block (ram,0xc067aeca) */
/* WARNING: Removing unreachable block (ram,0xc067aed2) */
/* WARNING: Removing unreachable block (ram,0xc067aee0) */
/* WARNING: Removing unreachable block (ram,0xc067aee4) */
/* WARNING: Removing unreachable block (ram,0xc067aee6) */
/* WARNING: Removing unreachable block (ram,0xc067af68) */
/* WARNING: Removing unreachable block (ram,0xc067af8c) */
/* WARNING: Removing unreachable block (ram,0xc067afa0) */
/* WARNING: Removing unreachable block (ram,0xc067afc6) */
/* WARNING: Removing unreachable block (ram,0xc067afce) */
/* WARNING: Removing unreachable block (ram,0xc067afd0) */
/* WARNING: Removing unreachable block (ram,0xc067afa8) */
/* WARNING: Removing unreachable block (ram,0xc067afc4) */

uint inet_sk_rebuild_header(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __sk_dst_check(param_1,0);
  if (iVar1 == 0) {
    iVar1 = param_1[0x76];
    uVar5 = *param_1;
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0x11) != '\0')) {
      uVar5 = *(undefined4 *)(iVar1 + 8);
    }
    if (param_1 == (undefined4 *)0x0) {
      uVar3 = 0;
      uVar4 = 0;
    }
    else {
      uVar4 = param_1[0x50];
      if ((*(byte *)(param_1 + 0x79) & 0x28) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
    }
    param_1[0x86] = param_1[5];
    param_1[0x88] = uVar4;
    *(undefined1 *)((int)param_1 + 0x226) = *(undefined1 *)((int)param_1 + 0xe1);
    *(undefined1 *)((int)param_1 + 0x227) = uVar3;
    param_1[0x8f] = uVar5;
    *(byte *)(param_1 + 0x89) =
         *(byte *)(param_1 + 0x78) & 0x1e | (byte)((param_1[0x14] & 0x3fff) >> 0xd);
    param_1[0x8e] = param_1[0x73];
    *(undefined2 *)(param_1 + 0x90) = *(undefined2 *)(param_1 + 3);
    *(undefined2 *)((int)param_1 + 0x242) = *(undefined2 *)(param_1 + 0x75);
    param_1[0x87] = 1;
    *(undefined1 *)((int)param_1 + 0x225) = 0;
    param_1[0x8a] = 0;
    param_1[0x8c] = 0;
    param_1[0x8d] = 0;
    uVar2 = ip_route_output_flow(&DAT_c082e2c8,param_1 + 0x86,param_1);
    if (uVar2 < 0xfffff001) {
      sk_setup_caps(param_1,uVar2);
      return 0;
    }
    param_1[0x3e] = 0;
    param_1[0x3f] = 0;
    param_1[0x4c] = -uVar2;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
