// 功能：读取 h2c_ack_pwr_trk_88xx。
// 名称：get_h2c_ack_pwr_trk_88xx
// 地址：0xbb1cc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 get_h2c_ack_pwr_trk_88xx(int param_1,int param_2)

{
  byte bVar1;
  char local_19 [5];

  bVar1 = *(byte *)(param_2 + 8);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]Seq num : h2c->%d c2h->%d\n",
             *(undefined2 *)(param_1 + 0x1aa),bVar1);
  if ((ushort)bVar1 == *(ushort *)(param_1 + 0x1aa)) {
    if (*(int *)(param_1 + 0x1a4) == 2) {
      local_19[0] = *(char *)(param_2 + 4);
      *(char *)(param_1 + 0x1a8) = local_19[0];
      if (local_19[0] == '\0') {
        *(undefined4 *)(param_1 + 0x1a4) = 4;
        (**(code **)(*(int *)(param_1 + 300) + 0x74))(*(undefined4 *)(param_1 + 0x120),0xb,4,0,0);
      }
      else {
        *(undefined4 *)(param_1 + 0x1a4) = 5;
        (**(code **)(*(int *)(param_1 + 300) + 0x74))
                  (*(undefined4 *)(param_1 + 0x120),0xb,5,local_19,1);
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]not cmd sending\n");
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]Seq num mismatch : h2c->%d c2h->%d\n",
               *(ushort *)(param_1 + 0x1aa),bVar1);
  }
  return 0;
}
