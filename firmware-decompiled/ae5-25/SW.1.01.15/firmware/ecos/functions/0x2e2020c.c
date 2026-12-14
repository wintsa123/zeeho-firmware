// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8a052、FUN_ram_02d89920、FUN_ram_02e6869e、FUN_ram_02d8b27e、FUN_ram_02d7f3a0，使用字符串 "Mpeg4 no vol data "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e2020c
// 地址：0x2e2020c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e2020c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int local_28;
  undefined1 auStack_24 [4];

  iVar3 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_3 + 0x28) != 4) {
    return 0xfffffffe;
  }
  *(uint *)(iVar3 + -0x8c) = *(uint *)(iVar3 + -0x8c) & 0xfffffffd;
  if (((*(int *)(param_3 + 0xc) == 1) && (*(int *)(iVar3 + 0x178) != 0)) &&
     (FUN_ram_02d8a052(), *(int *)(iVar3 + 0x188) == 1)) {
    iVar1 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x24);
    FUN_ram_02d8a052(*(undefined4 *)(iVar1 + 0x174));
  }
  iVar1 = *(int *)(param_3 + 0x2c);
  *(undefined4 *)(iVar3 + 0x2c) = param_2;
  if (iVar1 == -1) {
    *(undefined4 *)(param_3 + 0x2c) = 0xe0;
  }
  FUN_ram_02d89920(param_1,param_2);
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x1c4);
  if (*(int *)(iVar1 + 0x708) == 0) {
    pcVar2 = "Mpeg4 no vol data\n";
  }
  else {
    FUN_ram_02e6869e("[%s] Prepare MP4_ExtVolInit\n","CT_TS_OpenVideoMpeg4Stream");
    iVar1 = FUN_ram_02d8b27e(param_1,*(undefined4 *)(iVar3 + 0x2c),0,0,0,
                             *(undefined4 *)(iVar1 + 0x708),*(undefined4 *)(iVar1 + 0x70c));
    if (iVar1 != 0) {
      FUN_ram_02d7f3a0(param_2,&local_28,auStack_24);
      if (local_28 == 3) {
        return 0xfffffff1;
      }
      *(uint *)(iVar3 + -0x8c) = *(uint *)(iVar3 + -0x8c) | 2;
      return 0;
    }
    pcVar2 = "INIT MP4 video decoder FAIL with MP4_ExtVolInit()!!!!!!!!!!!!!!!\n";
  }
  FUN_ram_02e6869e(pcVar2);
  return 0xfffffffc;
}
