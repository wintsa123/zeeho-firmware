// 功能：实现 IPv4 bind：调用协议自定义 bind（若有），校验地址族、地址类型与特权端口权限，加套接字锁检查状态，调用 get_port 绑定端口，记录本地/对端地址与端口并清路由缓存，失败返回错误码。
// 名称：inet_bind
// 地址：0xc067a268
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_bind(int param_1,short *param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ushort uVar8;
  uint uVar9;
  bool bVar10;

  puVar7 = *(undefined4 **)(param_1 + 0x14);
  if (*(code **)(puVar7[8] + 0x34) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc067a27c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(puVar7[8] + 0x34))(puVar7);
    return uVar1;
  }
  if (param_3 < 0x10) {
    return 0xffffffea;
  }
  if (*param_2 == 2) {
    uVar1 = *(undefined4 *)(param_2 + 2);
  }
  else if ((*param_2 != 0) || (uVar1 = 0, *(int *)(param_2 + 2) != 0)) {
    return 0xffffff9f;
  }
  uVar2 = inet_addr_type_table(&DAT_c082e2c8,uVar1,0xff);
  if (((*(byte *)(puVar7 + 0x79) & 0x24) == 0) && (*(int *)(param_2 + 2) != 0)) {
    bVar10 = 4 < uVar2;
    if (uVar2 != 5) {
      bVar10 = uVar2 != 2;
    }
    if (bVar10 && (uVar2 != 5 && uVar2 != 3)) {
      return 0xffffff9d;
    }
  }
  uVar8 = param_2[1] << 8 | (ushort)param_2[1] >> 8;
  if (((ushort)(uVar8 - 1) < 0x3ff) && (iVar3 = ns_capable(DAT_c082e2f8,10), iVar3 == 0)) {
    return 0xfffffff3;
  }
  lock_sock_nested(puVar7,0);
  if ((*(char *)((int)puVar7 + 0x12) != '\a') || (*(short *)((int)puVar7 + 0xe) != 0)) {
    uVar1 = 0xffffffea;
    goto LAB_c067a36c;
  }
  iVar3 = *(int *)(param_2 + 2);
  puVar7[1] = iVar3;
  if ((uVar2 - 3 & 0xfffffffd) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = iVar3;
  }
  puVar7[0x73] = iVar5;
  if ((uVar8 == 0) && ((int)((uint)*(byte *)((int)puVar7 + 0x1e5) << 0x1f) < 0)) {
    uVar2 = 0;
    uVar9 = 0;
    if (iVar3 != 0) {
LAB_c067a392:
      *(byte *)(puVar7 + 0x38) = *(byte *)(puVar7 + 0x38) | 0x40;
      goto LAB_c067a328;
    }
  }
  else {
    iVar3 = (**(code **)(puVar7[8] + 0x4c))(puVar7,uVar8);
    if (iVar3 != 0) {
      uVar1 = 0xffffff9e;
      puVar7[1] = 0;
      puVar7[0x73] = 0;
      goto LAB_c067a36c;
    }
    uVar2 = (uint)*(ushort *)((int)puVar7 + 0xe);
    if (puVar7[1] != 0) goto LAB_c067a392;
LAB_c067a328:
    uVar9 = uVar2;
    if (uVar8 != 0) {
      *(byte *)(puVar7 + 0x38) = *(byte *)(puVar7 + 0x38) | 0x80;
    }
  }
  uVar1 = 0;
  *(ushort *)(puVar7 + 0x75) = (ushort)((uVar9 & 0xff) << 8) | (ushort)(uVar9 >> 8);
  *puVar7 = 0;
  *(undefined2 *)(puVar7 + 3) = 0;
  puVar7[0x17] = 0xffffffff;
  puVar6 = puVar7 + 0x31;
  HintPreloadData(puVar6);
  do {
    ExclusiveAccess(puVar6);
    uVar4 = *puVar6;
    bVar10 = (bool)hasExclusiveAccess(puVar6);
  } while (!bVar10);
  *puVar6 = 0;
  dst_release(uVar4);
LAB_c067a36c:
  release_sock(puVar7);
  return uVar1;
}
