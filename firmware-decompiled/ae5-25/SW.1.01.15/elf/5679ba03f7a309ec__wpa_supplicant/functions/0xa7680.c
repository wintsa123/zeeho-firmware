// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_000257a0。
// 名称：FUN_000a7680
// 地址：0xa7680
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a7680(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*(int *)(*param_1 + 0x5c) != 0)) {
    FUN_000204c8(2,"WPA: Start PTK rekeying timer for %02x:%02x:%02x:%02x:%02x:%02x (%d seconds)",
                 (char)param_1[2],*(undefined1 *)((int)param_1 + 9),
                 *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
                 (char)param_1[3],*(undefined1 *)((int)param_1 + 0xd),*(int *)(*param_1 + 0x5c));
    FUN_000257a0(&LAB_000a9524_1,*param_1,param_1);
    FUN_000256e6(*(undefined4 *)(*param_1 + 0x5c),0,&LAB_000a9524_1,*param_1,param_1);
  }
  return;
}
