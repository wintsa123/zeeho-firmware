// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 atoi、FUN_000ce14a、strchr、FUN_00020f40、FUN_000ce152，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000b5f50
// 地址：0xb5f50
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b5f50(undefined4 param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  void *__ptr;
  int iVar5;
  uint __size;
  undefined1 auStack_1c0 [416];

  uVar1 = atoi(param_2);
  if (uVar1 < 0xf) {
    iVar2 = FUN_000ce14a(param_1,uVar1);
    pcVar3 = strchr(param_2,0x20);
    if (pcVar3 != (char *)0x0) {
      iVar5 = iVar2 + uVar1 * 4;
      if (pcVar3[1] == '*') {
        FUN_00020f40();
        *(undefined4 *)(iVar5 + 0xda4) = 0;
        FUN_000ce152(iVar2);
        return 0;
      }
      if (*(int *)(iVar5 + 0xda4) != 0) {
        sVar4 = strlen(pcVar3 + 1);
        if (sVar4 == 0) {
          return 0;
        }
        if ((sVar4 & 1) == 0) {
          __size = sVar4 >> 1;
          __ptr = malloc(__size);
          if (__ptr != (void *)0x0) {
            iVar5 = FUN_0001f8f2(pcVar3 + 1,__ptr,__size);
            if (-1 < iVar5) {
              iVar5 = FUN_000c3126(__ptr,__size,auStack_1c0,0);
              if (iVar5 != -1) {
                iVar5 = FUN_000ce1b8(iVar2,uVar1,__ptr,__size);
              }
              free(__ptr);
              return iVar5;
            }
            free(__ptr);
          }
        }
      }
    }
  }
  return -1;
}
