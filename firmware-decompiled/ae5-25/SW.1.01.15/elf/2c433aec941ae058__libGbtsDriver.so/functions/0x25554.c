// 功能：读取 handle。
// 名称：read_handle
// 地址：0x25554
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 read_handle(undefined4 param_1,undefined4 param_2,undefined4 param_3,ushort *param_4)

{
  ushort uVar1;
  int iVar2;

  uVar1 = *param_4;
  if (uVar1 == 0x108) {
    memcpy(&DAT_00133660,param_4 + 3,(uint)param_4[1] << 1);
    print_hex("localname:",&DAT_00133660,(uint)param_4[1] << 1);
    return 1;
  }
  if (uVar1 < 0x109) {
    if (uVar1 == 1) {
      DAT_00133688 = *(undefined4 *)(param_4 + 3);
      DAT_0013368c = *(undefined4 *)(param_4 + 5);
      print_hex("localaddr:",&DAT_00133688,8,&DAT_00133688,param_1,param_2,param_3);
      return 1;
    }
  }
  else {
    if (uVar1 == 0x1f6) {
      DAT_00133690 = param_4[3];
      return 1;
    }
    if (uVar1 == 0x291) {
      DAT_00133694 = *(undefined4 *)(param_4 + 3);
      DAT_00133698 = *(undefined4 *)(param_4 + 5);
      print_hex("localpwd:",&DAT_00133694,8,&DAT_0013369c,param_1,param_2,param_3);
      psk_auth_elf(&DAT_00133660,&DAT_00133688,&DAT_00133690,&DAT_00133694);
      return 1;
    }
  }
  iVar2 = driver_get_log_level();
  if (1 < iVar2) {
    fprintf(stdout,"[GOC-D] curent addr : %d\n%s",(uint)*param_4,"");
  }
  return 1;
}
