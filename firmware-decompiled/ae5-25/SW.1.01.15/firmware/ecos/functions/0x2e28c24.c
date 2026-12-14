// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1c35c、FUN_ram_02e6869e，使用字符串 "---------------------------------------------…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e28c24
// 地址：0x2e28c24
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e28c24(void)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;
  char local_2a;
  undefined1 local_29;
  undefined1 local_28;
  byte local_27;
  ushort local_26;
  undefined4 local_24;

  if (*(int *)(unaff_gp + 0x7c0) == 0) {
    return;
  }
  local_24 = 0;
  local_2a = '\0';
  local_29 = 0;
  local_28 = 0;
  local_27 = 0;
  local_26 = 0;
  uVar1 = FUN_ram_02d1c35c();
  FUN_ram_02e6869e("--------------------------------------------------------\n");
  FUN_ram_02e6869e("Panel PWM Info\n");
  FUN_ram_02e6869e("Reference CLK = %d Hz\n",uVar1);
  iVar5 = 0;
  do {
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5a4);
    (*pcVar2)(iVar5,&local_2a,&local_26,pcVar2);
    if (local_2a == '\0') {
      uVar3 = 0x3b;
    }
    else {
      uVar3 = uVar1 / ((uint)local_26 << 8);
    }
    iVar4 = iVar5 + 1;
    FUN_ram_02e6869e("Freq %d en = %d, value = %d, calc = %d Hz\n",iVar5,local_2a,(uint)local_26,
                     uVar3);
    iVar5 = iVar4;
  } while (iVar4 != 4);
  FUN_ram_02e6869e("\n");
  iVar5 = 0;
  do {
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x594);
    (*pcVar2)(iVar5,&local_29,&local_28,pcVar2);
    pcVar2 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5ac);
    (*pcVar2)(iVar5,&local_27,&local_24,pcVar2);
    uVar1 = (uint)local_27;
    iVar4 = iVar5 + 1;
    FUN_ram_02e6869e("eTCON_PWM%d en = %d, duty = %3d %%(%3d=0x%02x), freq sel = %d, bypass = %d\n",
                     iVar5,local_29,(uVar1 * 100) / 0xff,uVar1,uVar1,local_24,local_28);
    iVar5 = iVar4;
  } while (iVar4 != 4);
  return;
}
