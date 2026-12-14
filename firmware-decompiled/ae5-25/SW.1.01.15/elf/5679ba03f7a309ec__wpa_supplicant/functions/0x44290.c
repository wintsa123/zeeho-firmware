// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_000204c8、FUN_00044080、FUN_0004411e，使用字符串 "RSN: Flush PMKSA cache entry for %02x:%02x:%0…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00044290
// 地址：0x44290
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00044290(undefined4 *param_1,int param_2,void *param_3,size_t param_4,char param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;

  iVar4 = 0;
  puVar2 = (undefined4 *)*param_1;
  puVar5 = (undefined4 *)0x0;
  while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
    if ((((puVar3[0x1c] == param_2) || (param_2 == 0)) &&
        ((param_3 == (void *)0x0 ||
         ((puVar3[0x15] == param_4 && (iVar1 = memcmp(param_3,puVar3 + 5,param_4), iVar1 == 0))))))
       && ((param_5 == '\0' || (*(char *)(puVar3 + 0x1e) != '\0')))) {
      FUN_000204c8(2,"RSN: Flush PMKSA cache entry for %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)(puVar3 + 0x18),*(undefined1 *)((int)puVar3 + 0x61),
                   *(undefined1 *)((int)puVar3 + 0x62),*(undefined1 *)((int)puVar3 + 99),
                   *(undefined1 *)(puVar3 + 0x19),*(undefined1 *)((int)puVar3 + 0x65));
      if (puVar5 == (undefined4 *)0x0) {
        *param_1 = *puVar3;
      }
      else {
        *puVar5 = *puVar3;
      }
      puVar2 = (undefined4 *)*puVar3;
      iVar4 = iVar4 + 1;
      FUN_00044080(param_1,puVar3,0);
    }
    else {
      puVar2 = (undefined4 *)*puVar3;
      puVar5 = puVar3;
    }
  }
  if (iVar4 == 0) {
    return;
  }
  FUN_0004411e(param_1);
  return;
}
