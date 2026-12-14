// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005d092、FUN_00054846、FUN_0005de82，使用字符串 "Send pending Provision Discovery Request to %…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00056c74
// 地址：0x56c74
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00056c74(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if (*(int *)(param_2 + 0x630) == 0) {
    *(undefined4 *)(param_2 + 0x630) = *(undefined4 *)(param_1 + 0x44);
  }
  uVar1 = FUN_0005d092(param_1,param_2);
  if (uVar1 != 0xfffffffe) {
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
      if (*(short *)(param_2 + 0x604) != 0) {
        if ((*(uint *)(param_2 + 0x608) & 0x4000) == 0) {
          FUN_00054846(param_1,
                       "Send pending Provision Discovery Request to %02x:%02x:%02x:%02x:%02x:%02x (config methods 0x%x)"
                       ,*(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                       *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                       *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25),
                       *(short *)(param_2 + 0x604));
          iVar2 = FUN_0005de82(param_1,param_2,0,0);
          uVar1 = (uint)(iVar2 == 0);
        }
        else {
          uVar1 = 0;
        }
      }
    }
  }
  return uVar1;
}
