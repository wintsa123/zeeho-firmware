// 功能：实现 mmc_ios_show：处理相关业务逻辑；调用 seq_printf、u，使用字符串 "clock:\t\t%u Hz "，并访问全局量 PTR_s_don_t_care_0001acbc，按多分支选择处理路径。
// 名称：mmc_ios_show
// 地址：0x19d04
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_ios_show(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x48);
  seq_printf(param_1,"clock:\t\t%u Hz\n",*(undefined4 *)(iVar4 + 0x198),param_4,param_4);
  if (*(int *)(iVar4 + 0x26c) != 0) {
    seq_printf(param_1,"actual clock:\t%u Hz\n");
  }
  seq_printf(param_1,"vdd:\t\t%u ",*(undefined2 *)(iVar4 + 0x19c));
  uVar2 = (uint)*(ushort *)(iVar4 + 0x19c);
  if (uVar2 == 7) {
    seq_printf(param_1,"(1.65 - 1.95 V)\n");
  }
  else {
    if (((uVar2 < 0x18) && (*(int *)(&_LANCHOR0 + uVar2 * 4) != 0)) &&
       (*(int *)(&_LANCHOR0 + (uVar2 + 1) * 4) != 0)) {
      seq_printf(param_1,"(%s ~ %s V)\n",*(int *)(&_LANCHOR0 + uVar2 * 4),
                 *(int *)(&_LANCHOR0 + (uVar2 + 1) * 4),param_4);
      cVar1 = *(char *)(iVar4 + 0x19e);
      goto joined_r0x00019d8c;
    }
    seq_printf(param_1,"(invalid)\n");
  }
  cVar1 = *(char *)(iVar4 + 0x19e);
joined_r0x00019d8c:
  if (cVar1 == '\x01') {
    pcVar3 = "open drain";
  }
  else {
    pcVar3 = "push-pull";
    if (cVar1 != '\x02') {
      pcVar3 = "invalid";
    }
  }
  seq_printf(param_1,"bus mode:\t%u (%s)\n",cVar1,pcVar3);
  uVar2 = (uint)*(byte *)(iVar4 + 0x19f);
  if (uVar2 < 3) {
    pcVar3 = (&PTR_s_don_t_care_0001acbc)[uVar2];
  }
  else {
    pcVar3 = "invalid";
  }
  seq_printf(param_1,"chip select:\t%u (%s)\n",uVar2,pcVar3);
  uVar2 = (uint)*(byte *)(iVar4 + 0x1a0);
  if (uVar2 < 3) {
    pcVar3 = (&PTR_DAT_0001acc8)[uVar2];
  }
  else {
    pcVar3 = "invalid";
  }
  seq_printf(param_1,"power mode:\t%u (%s)\n",uVar2,pcVar3);
  seq_printf(param_1,"bus width:\t%u (%u bits)\n",(uint)*(byte *)(iVar4 + 0x1a1),
             1 << (uint)*(byte *)(iVar4 + 0x1a1));
  switch(*(undefined1 *)(iVar4 + 0x1a2)) {
  case 0:
    pcVar3 = "legacy";
    break;
  case 1:
    pcVar3 = "mmc high-speed";
    break;
  case 2:
    pcVar3 = "sd high-speed";
    break;
  case 3:
    pcVar3 = "sd uhs SDR12";
    break;
  case 4:
    pcVar3 = "sd uhs SDR25";
    break;
  case 5:
    pcVar3 = "sd uhs SDR50";
    break;
  case 6:
    pcVar3 = "sd uhs SDR104";
    break;
  case 7:
    pcVar3 = "sd uhs DDR50";
    break;
  case 8:
    pcVar3 = "mmc DDR52";
    break;
  case 9:
    pcVar3 = "mmc HS200";
    break;
  case 10:
    pcVar3 = "mmc HS400 enhanced strobe";
    if (*(char *)(**(int **)(iVar4 + 0x1dc) + 0x1a5) == '\0') {
      pcVar3 = "mmc HS400";
    }
    break;
  default:
    pcVar3 = "invalid";
  }
  seq_printf(param_1,"timing spec:\t%u (%s)\n",*(undefined1 *)(iVar4 + 0x1a2),pcVar3);
  uVar2 = (uint)*(byte *)(iVar4 + 0x1a3);
  if (uVar2 < 3) {
    pcVar3 = (&PTR_s_3_30_V_0001acd4)[uVar2];
  }
  else {
    pcVar3 = "invalid";
  }
  seq_printf(param_1,"signal voltage:\t%u (%s)\n",uVar2,pcVar3);
  uVar2 = (uint)*(byte *)(iVar4 + 0x1a4);
  if (uVar2 < 4) {
    pcVar3 = (&PTR_s_driver_type_B_0001ace0)[uVar2];
  }
  else {
    pcVar3 = "invalid";
  }
  seq_printf(param_1,"driver type:\t%u (%s)\n",uVar2,pcVar3);
  return 0;
}
