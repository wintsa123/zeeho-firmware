// 功能：功能未能确认；可见对 __do_once_start、get_random_bytes 的调用。
// 名称：ip_del_fnhe
// 地址：0xc064ff54
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_del_fnhe(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [8];

  iVar3 = __do_once_start(0xc084d0d0,auStack_14);
  if (iVar3 != 0) {
    get_random_bytes(&DAT_c0802420,4);
    __do_once_done(0xc084d0d0,&DAT_c082fbd0,auStack_14);
  }
  uVar4 = (param_2 + 0xdeadbef3U ^ 0x90430855) + 0xe7bd537e;
  uVar6 = (uVar4 ^ 0xdeadbef3) - (uVar4 >> 7 | uVar4 * 0x2000000);
  uVar5 = (uVar6 ^ 0x90430855) - (uVar6 >> 0x10 | uVar6 * 0x10000);
  uVar4 = (uVar4 ^ uVar5) - (uVar5 >> 0x1c | uVar5 * 0x10);
  uVar4 = (uVar6 ^ uVar4) - (uVar4 >> 0x12 | uVar4 * 0x4000);
  *(int *)(((uint)auStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_18 & 0xffffe000) + 4) + 0x200;
  uVar4 = ((uVar5 ^ uVar4) - (uVar4 >> 8 | uVar4 * 0x1000000)) * 0x61c88647 >> 0x15;
  piVar1 = (undefined4 *)(*(int *)(param_1 + 0x30) + uVar4 * 4);
  piVar2 = (int *)*(int *)(*(int *)(param_1 + 0x30) + uVar4 * 4);
  do {
    if (piVar2 == (int *)0x0) {
LAB_c0650004:
      __local_bh_enable_ip(0xc0650004,0x200);
      return;
    }
    if (piVar2[2] == param_2) {
      *piVar1 = *piVar2;
      piVar2[2] = 0;
      fnhe_flush_routes(piVar2);
      call_rcu_sched(piVar2 + 10,0x28);
      goto LAB_c0650004;
    }
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  } while( true );
}
