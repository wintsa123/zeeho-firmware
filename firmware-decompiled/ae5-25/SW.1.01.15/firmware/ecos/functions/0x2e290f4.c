// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddbd6c、FUN_ram_02e6869e、FUN_ram_02ddc4a2、FUN_ram_02e264e0，使用字符串 "[TCON][%s:%d] Can\'t get tcon header memory. …"，并访问全局量 LAB_ram_02e291ae，根据条件分支处理。
// 名称：FUN_ram_02e290f4
// 地址：0x2e290f4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e290f4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int unaff_gp;
  char local_17;
  undefined1 local_16;
  char local_15;
  uint local_14;

  iVar1 = FUN_ram_02ddbd6c(6);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[TCON][%s:%d] Can\'t get tcon header memory. Use default setting now?\n",
                     "_PAT_changeType",0x67);
    return;
  }
  pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
  (*pcVar4)(&local_17,pcVar4);
  pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x120);
  (*pcVar4)(&local_16,pcVar4);
  pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1fc);
  (*pcVar4)(&local_15,pcVar4);
  pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x18);
  if (local_17 == '\x06') {
    (*pcVar4)(0);
    pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x20);
  }
  else if (local_17 != '\x05') {
    (*pcVar4)(1);
    pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x20);
    (*pcVar4)(1,pcVar4);
    iVar3 = FUN_ram_02ddc4a2("pmTCON_8_8_8",&local_14);
    local_14 = (uint)(iVar3 == 0);
    pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x10);
    if ((local_15 == '\x01') || (uVar2 = 0, local_14 != 0)) {
      uVar2 = 1;
    }
    goto LAB_ram_02e291ae;
  }
  uVar2 = 0;
LAB_ram_02e291ae:
  (*pcVar4)(uVar2,pcVar4);
  if (local_17 == '\x05') {
    local_16 = 0;
  }
  FUN_ram_02e264e0(*(byte *)(iVar1 + 4) >> 2 & 1,local_17,local_15,local_16,0);
  return;
}
