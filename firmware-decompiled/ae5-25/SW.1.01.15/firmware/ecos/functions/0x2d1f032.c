// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d73eb4、FUN_ram_02e6c108、FUN_ram_02e6c0e8、FUN_ram_02e6ac52、FUN_ram_02d24fc2，使用字符串 "pe/pe_file_ecos.inc"，并访问全局量 PTR_FUN_ram_02d1db02_ram_02e7bc6c，根据条件分支处理。
// 名称：FUN_ram_02d1f032
// 地址：0x2d1f032
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1f032(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [100];
  undefined4 local_14;

  FUN_ram_02d73eb4("pe/pe_file_ecos.inc",0x481,param_1,"Linux -> eCOS IPC Arg is Null Ptr !\n");
  FUN_ram_02d73eb4("pe/pe_file_ecos.inc",0x482,*param_1 - 0x3001U < 0x4d,
                   "Linux -> eCOS IPC PE File is out of range.\n");
  local_90 = *param_1;
  if (((*(int *)(unaff_gp + -0x6bc0) == 0) || (local_88 = param_1[2], local_88 == 0xabcd)) ||
     (local_88 == 0xcdef)) {
    uVar1 = (*(code *)(&PTR_FUN_ram_02d1db02_ram_02e7bc6c)[local_90 + -0x3000])
                      (param_1,(&PTR_FUN_ram_02d1db02_ram_02e7bc6c)[local_90 + -0x3000]);
    return uVar1;
  }
  local_8c = param_1[1];
  local_84 = param_1[3];
  local_80 = param_1[4];
  uVar1 = *(undefined4 *)(unaff_gp + -0x20d20 + (local_90 + -0x3000) * 4);
  local_7c = FUN_ram_02e6c108(uVar1);
  local_84 = 0xd;
  FUN_ram_02e6c0e8(auStack_78,uVar1);
  if (*(int *)(unaff_gp + -0x6bc4) == 0) {
    FUN_ram_02e6ac52(&DAT_ram_02e7a438,"IPC_PE_File_Handler",0x4a3);
  }
  local_14 = *(undefined4 *)(unaff_gp + -0x6bc4);
  iVar2 = FUN_ram_02d24fc2(1,&local_90,0x80);
  if (iVar2 < 0) {
    FUN_ram_02e6ac52("IPC_PE_File_Handler ipc ecos unit test - error (%d)\n",iVar2);
    return 0xffffffc8;
  }
  return 0;
}
