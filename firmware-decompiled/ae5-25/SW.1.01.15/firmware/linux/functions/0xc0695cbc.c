// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：unix_create1
// 地址：0xc0695cbc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint unix_create1(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 auStack_20 [2];

  HintPreloadData(0xc084e2c8);
  do {
    ExclusiveAccess(0xc084e2c8);
    uVar5 = _DAT_c084e2c8 + 1;
    bVar1 = (bool)hasExclusiveAccess(0xc084e2c8);
  } while (!bVar1);
  _DAT_c084e2c8 = uVar5;
  iVar2 = get_max_files();
  if ((uVar5 <= (uint)(iVar2 * 2)) &&
     (auStack_20[0] = param_3, uVar5 = sk_alloc(param_1,1,0x24000c0,&DAT_c0832634), uVar5 != 0)) {
    sock_init_data(param_2,uVar5);
    *(undefined4 *)(uVar5 + 0xe8) = 0x25000c0;
    *(undefined4 *)(uVar5 + 0x1ac) = 0xc0697451;
    uVar4 = *(undefined4 *)(param_1 + 0x118);
    *(undefined4 *)(uVar5 + 0x1f8) = 0;
    *(undefined4 *)(uVar5 + 0x138) = uVar4;
    *(undefined4 *)(uVar5 + 0x1d0) = 0;
    *(undefined4 *)(uVar5 + 0x1cc) = 0;
    *(undefined4 *)(uVar5 + 0x1b8) = 0xc0695e75;
    *(uint *)(uVar5 + 0x1f0) = uVar5 + 0x1f0;
    *(uint *)(uVar5 + 500) = uVar5 + 0x1f0;
    __mutex_init(uVar5 + 0x1d4,"&u->iolock",0xc084e2cc);
    __mutex_init(uVar5 + 0x1e0,"&u->bindlock",0xc084e2cc);
    __init_waitqueue_head(uVar5 + 0x204,"&u->peer_wait",0xc084e2cc);
    uVar3 = uVar5 ^ uVar5 >> 0x10;
    *(undefined4 *)(uVar5 + 0x21c) = 0;
    *(undefined4 *)(uVar5 + 0x220) = 0;
    *(undefined4 *)(uVar5 + 0x224) = 0xc0694ff5;
    __unix_insert_socket((((uVar3 ^ uVar3 >> 8) & 0xff) + 0x100) * 4 + -0x3f7b1d34,uVar5);
    *(int *)(((uint)auStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_20 & 0xffffe000) + 4) + 0x200;
    sock_prot_inuse_add(&DAT_c082e2c8,*(undefined4 *)(uVar5 + 0x20),1);
    __local_bh_enable_ip(0xc0695d30,0x200);
    return uVar5;
  }
  HintPreloadData(0xc084e2c8);
  do {
    ExclusiveAccess(0xc084e2c8);
    bVar1 = (bool)hasExclusiveAccess(0xc084e2c8);
  } while (!bVar1);
  _DAT_c084e2c8 = _DAT_c084e2c8 - 1;
  return 0;
}
