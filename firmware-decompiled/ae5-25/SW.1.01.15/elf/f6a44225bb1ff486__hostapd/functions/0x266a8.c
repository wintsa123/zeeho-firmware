// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000342d6、atoi、strchr、FUN_00033cfc、FUN_00033de6，操作全局量 LAB_000266d4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000266a8
// 地址：0x266a8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined1 * FUN_000266a8(char *param_1)

{
  char cVar1;
  undefined1 *__ptr;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  size_t sVar6;
  undefined4 uVar7;
  uint uVar8;

  __ptr = (undefined1 *)FUN_000342d6(0xc);
  if (__ptr == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  iVar2 = atoi(param_1);
  *__ptr = (char)iVar2;
  pcVar3 = strchr(param_1,0x3a);
  if (pcVar3 == (char *)0x0) {
    iVar2 = FUN_00033cfc(1);
    *(int *)(__ptr + 4) = iVar2;
    if (iVar2 != 0) {
      puVar4 = (undefined1 *)FUN_00033de6(iVar2,1);
      *puVar4 = 0;
      return __ptr;
    }
  }
  else {
    cVar1 = pcVar3[1];
    if ((cVar1 != '\0') && (pcVar3[2] == ':')) {
      pcVar3 = pcVar3 + 3;
      if (cVar1 == 's') {
        sVar6 = strlen(pcVar3);
        uVar7 = FUN_00033e54(pcVar3,sVar6);
        *(undefined4 *)(__ptr + 4) = uVar7;
      }
      else if (cVar1 == 'x') {
        sVar6 = strlen(pcVar3);
        if ((sVar6 & 1) == 0) {
          uVar8 = sVar6 >> 1;
          iVar2 = FUN_00033cfc(uVar8);
          *(int *)(__ptr + 4) = iVar2;
          if (iVar2 == 0) goto LAB_000266d4;
          uVar7 = FUN_00033de6(iVar2,uVar8);
          iVar2 = FUN_00032c2a(pcVar3,uVar7,uVar8);
          if (iVar2 < 0) {
            FUN_00033dac(*(undefined4 *)(__ptr + 4));
            goto LAB_000266d4;
          }
        }
      }
      else {
        if (cVar1 != 'd') goto LAB_000266d4;
        iVar2 = FUN_00033cfc(4);
        *(int *)(__ptr + 4) = iVar2;
        if (iVar2 == 0) goto LAB_000266d4;
        iVar5 = atoi(pcVar3);
        puVar4 = (undefined1 *)FUN_00033de6(iVar2,4);
        puVar4[3] = (char)iVar5;
        *puVar4 = (char)((uint)iVar5 >> 0x18);
        puVar4[1] = (char)((uint)iVar5 >> 0x10);
        puVar4[2] = (char)((uint)iVar5 >> 8);
      }
      if (*(int *)(__ptr + 4) != 0) {
        return __ptr;
      }
    }
  }
LAB_000266d4:
  free(__ptr);
  return (undefined1 *)0x0;
}
