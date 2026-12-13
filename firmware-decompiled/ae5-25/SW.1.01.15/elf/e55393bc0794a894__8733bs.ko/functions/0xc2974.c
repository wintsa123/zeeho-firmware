// 功能：读取 h2c_ack_fw_snding_87xx。
// 名称：get_h2c_ack_fw_snding_87xx
// 地址：0xc2974
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_h2c_ack_fw_snding_87xx(int param_1,int param_2)

{
  byte bVar1;
  char local_19 [5];

  bVar1 = *(byte *)(param_2 + 8);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Seq num:h2c->%d c2h->%d\n",
             *(undefined2 *)(param_1 + 0x1a2),bVar1);
  if ((ushort)bVar1 == *(ushort *)(param_1 + 0x1a2)) {
    if (*(int *)(param_1 + 0x19c) == 2) {
      local_19[0] = *(char *)(param_2 + 4);
      *(char *)(param_1 + 0x1a0) = local_19[0];
      if (local_19[0] == '\0') {
        *(undefined4 *)(param_1 + 0x19c) = 4;
        (**(code **)(*(int *)(param_1 + 0x108) + 0x74))(*(undefined4 *)(param_1 + 0xfc),0xd,4,0,0);
      }
      else {
        *(undefined4 *)(param_1 + 0x19c) = 5;
        (**(code **)(*(int *)(param_1 + 0x108) + 0x74))
                  (*(undefined4 *)(param_1 + 0xfc),0xd,5,local_19,1);
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]not sending(snd)\n");
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Seq num mismatch:h2c->%d c2h->%d\n",
               *(ushort *)(param_1 + 0x1a2),bVar1);
  }
  return 0;
}
