// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bc98、FUN_000337a0、FUN_00023920、FUN_0002863c、memcmp，使用字符串 "STA %02x:%02x:%02x:%02x:%02x:%02x PSK/passphr…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003e47c
// 地址：0x3e47c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e47c(int param_1,int param_2)

{
  bool bVar1;
  void *__s2;
  int iVar2;
  int *piVar3;
  int local_24;

  __s2 = (void *)FUN_0002bc98(*(undefined4 *)(param_2 + 0x9c),&local_24);
  piVar3 = *(int **)(*(int *)(param_1 + 8) + 0x120);
  do {
    if ((__s2 == (void *)0x0) || (piVar3 == (int *)0x0)) {
      FUN_000337a0(3,"STA %02x:%02x:%02x:%02x:%02x:%02x PSK/passphrase no longer valid - disconnect"
                   ,*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                   *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                   *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
      FUN_00023920(param_1,param_2 + 8,2);
      FUN_0002863c(param_1,param_2,2);
      return 0;
    }
    if (local_24 == 0x20) {
      iVar2 = memcmp(piVar3 + 0xb,__s2,0x20);
      bVar1 = iVar2 == 0;
    }
    else {
      bVar1 = false;
    }
    if (piVar3[1] == 0) {
      iVar2 = memcmp((void *)(param_2 + 8),piVar3 + 0x13,6);
      if ((iVar2 == 0) && (bVar1)) {
        return 0;
      }
    }
    else if ((bVar1) && (piVar3[1] == 1)) {
      return 0;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
