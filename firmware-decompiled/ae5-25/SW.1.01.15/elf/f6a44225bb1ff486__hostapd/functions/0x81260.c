// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00032538、FUN_00031086，使用字符串 "HT: Forty MHz Intolerant is set by STA %02x:%…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00081260
// 地址：0x81260
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00081260(int param_1,int param_2)

{
  byte bVar1;

  if (**(int **)(param_1 + 0x464) == 1) {
    FUN_000337a0(3,
                 "HT: Forty MHz Intolerant is set by STA %02x:%02x:%02x:%02x:%02x:%02x in Association Request"
                 ,*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
    bVar1 = *(byte *)(param_2 + 0x4d);
    if ((bVar1 & 0x20) == 0) {
      *(byte *)(param_2 + 0x4d) = bVar1 | 0x20;
      *(int *)(param_1 + 0x498) = *(int *)(param_1 + 0x498) + 1;
      FUN_00032538(0x80ca5,param_1,bVar1 & 0x20);
      if ((*(int *)(*(int *)(param_1 + 0xc) + 0x124) != 0) &&
         ((*(uint *)(param_1 + 0x438) & 0x100) != 0)) {
        *(uint *)(*(int *)(param_1 + 0xc) + 0x124) = bVar1 & 0x20;
        FUN_00031086(param_1);
        return;
      }
    }
  }
  return;
}
