// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000342d6、FUN_000337a0、malloc、s、memcpy，使用字符串 "malloc() failed for %s(len=%lu)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024370
// 地址：0x24370
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00024370(int param_1,int param_2,undefined1 param_3,void *param_4,uint param_5)

{
  undefined1 *__ptr;
  int iVar1;
  void *__ptr_00;
  undefined4 uVar2;
  int iVar3;
  size_t __size;
  code *pcVar4;

  iVar3 = param_5 + 4;
  __ptr = (undefined1 *)FUN_000342d6(iVar3);
  if (__ptr == (undefined1 *)0x0) {
    FUN_000337a0(5,"malloc() failed for %s(len=%lu)","ieee802_1x_send",iVar3);
    return;
  }
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x68);
  __ptr[1] = param_3;
  *__ptr = (char)uVar2;
  *(ushort *)(__ptr + 2) = (ushort)((param_5 & 0xff) << 8) | (ushort)(param_5 >> 8) & 0xff;
  if ((param_5 != 0) && (param_4 != (void *)0x0)) {
    memcpy(__ptr + 4,param_4,param_5);
  }
  iVar1 = FUN_0002bc8a(*(undefined4 *)(param_2 + 0x9c));
  if ((int)((uint)*(byte *)(param_1 + 0x868) << 0x1e) < 0) {
    __size = iVar3 * 2 + 1;
    __ptr_00 = malloc(__size);
    if (__ptr_00 != (void *)0x0) {
      FUN_00032dd8(__ptr_00,__size,__ptr,iVar3);
      FUN_000338a0(*(undefined4 *)(param_1 + 0x528),3,"EAPOL-TX %02x:%02x:%02x:%02x:%02x:%02x %s",
                   *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                   *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                   *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),__ptr_00);
      free(__ptr_00);
    }
  }
  else if (*(int *)(param_2 + 0x20) << 0x17 < 0) {
    FUN_0002e9fc(param_1,param_2,__ptr,iVar3);
  }
  else {
    uVar2 = FUN_0002310a();
    if ((*(int *)(param_1 + 0x51c) != 0) &&
       (pcVar4 = *(code **)(*(int *)(param_1 + 0x51c) + 0xb0), pcVar4 != (code *)0x0)) {
      (*pcVar4)(*(undefined4 *)(param_1 + 0x520),param_2 + 8,__ptr,iVar3,iVar1 != 0,param_1 + 0x11,
                uVar2);
    }
  }
  free(__ptr);
  return;
}
