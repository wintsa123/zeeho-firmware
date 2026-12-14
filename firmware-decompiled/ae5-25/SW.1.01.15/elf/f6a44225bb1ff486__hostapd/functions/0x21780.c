// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_00032dd8、FUN_000338a0、free、FUN_00027d9a，使用字符串 "EAPOL-TX %02x:%02x:%02x:%02x:%02x:%02x %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021780
// 地址：0x21780
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_00021780(int param_1,undefined1 *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  void *__ptr;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  size_t __size;

  if ((int)((uint)*(byte *)(param_1 + 0x868) << 0x1e) < 0) {
    __size = param_4 * 2 + 1;
    __ptr = malloc(__size);
    if (__ptr == (void *)0x0) {
      uVar1 = 0xffffffff;
    }
    else {
      FUN_00032dd8(__ptr,__size,param_3,param_4);
      FUN_000338a0(*(undefined4 *)(param_1 + 0x528),3,"EAPOL-TX %02x:%02x:%02x:%02x:%02x:%02x %s",
                   *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],__ptr);
      free(__ptr);
      uVar1 = 0;
    }
  }
  else {
    iVar2 = FUN_00027d9a();
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = FUN_0002310a(*(undefined4 *)(iVar2 + 0x20));
    }
    uVar1 = 0;
    if (*(int *)(param_1 + 0x51c) != 0) {
      pcVar4 = *(code **)(*(int *)(param_1 + 0x51c) + 0xb0);
      if (pcVar4 == (code *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = (*pcVar4)(*(undefined4 *)(param_1 + 0x520),param_2,param_3,param_4,param_5,
                          param_1 + 0x11,uVar3);
      }
    }
  }
  return uVar1;
}
