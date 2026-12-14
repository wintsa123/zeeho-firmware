// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、strlen、FUN_000332a4、FUN_000785f4、FUN_00033cfc，使用字符串 "DPP: TESTING - invalid Config Attr"，并访问全局量 DAT_000d02f4，根据条件分支处理。
// 名称：FUN_0005c6ec
// 地址：0x5c6ec
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005c6ec(int param_1,char *param_2,uint param_3,char *param_4,int param_5)

{
  size_t sVar1;
  int iVar2;
  size_t sVar3;
  void *__ptr;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int local_2c [2];

  if (DAT_000d02f4 == 0x4c) {
    FUN_000337a0(3,"DPP: TESTING - invalid Config Attr");
    pcVar7 = "knfra";
  }
  else {
    pcVar7 = "infra";
  }
  if (param_2 == (char *)0x0) {
    param_2 = "Test";
  }
  sVar1 = strlen(param_2);
  iVar2 = FUN_000332a4(param_5);
  iVar5 = sVar1 * 6 + iVar2 * 4;
  iVar2 = iVar5 + 0x65;
  if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
    sVar3 = strlen(param_4);
    iVar2 = iVar5 + 0x6f + sVar3;
  }
  iVar5 = *(int *)(param_1 + 0xaa8);
  __ptr = (void *)0x0;
  if (iVar5 != 0) {
    __ptr = (void *)FUN_000785f4(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 4),local_2c);
    if (__ptr == (void *)0x0) {
      return 0;
    }
    iVar2 = iVar2 + local_2c[0] + 0x1e;
  }
  iVar2 = FUN_00033cfc(iVar2);
  uVar6 = 0;
  if (iVar2 != 0) {
    FUN_00078ef0(iVar2,0);
    iVar5 = FUN_00078e50(iVar2,"name",param_2,sVar1);
    if (iVar5 < 0) {
      FUN_00033dac();
      uVar6 = 0;
    }
    else {
      FUN_00078f3a(iVar2);
      FUN_00078e40(iVar2,"wi-fi_tech",pcVar7);
      FUN_00078f3a(iVar2);
      if (param_3 < 3) {
        puVar4 = (&PTR_s_sta_00086490_8_000aa984)[param_3];
      }
      else {
        puVar4 = &DAT_0009d143;
      }
      FUN_00078e40(iVar2,"netRole",puVar4);
      if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
        FUN_00078f3a(iVar2);
        FUN_00078e40(iVar2,"mudurl",param_4);
      }
      if (param_5 != 0) {
        FUN_00078f3a(iVar2);
        FUN_00078f16(iVar2,"bandSupport");
        for (iVar5 = 0; *(int *)(param_5 + iVar5 * 4) != 0; iVar5 = iVar5 + 1) {
          if (iVar5 == 0) {
            puVar4 = &DAT_0009d9c4;
          }
          else {
            puVar4 = &DAT_00085574;
          }
          FUN_00033eec(iVar2,&DAT_00091d6e,puVar4);
        }
        FUN_00078f34(iVar2);
      }
      if (__ptr != (void *)0x0) {
        FUN_00078f3a(iVar2);
        FUN_00078e40(iVar2,"pkcs10",__ptr);
      }
      FUN_00078f10(iVar2);
      uVar6 = FUN_0005c4dc(param_1,*(undefined4 *)(iVar2 + 8));
      FUN_00033dac(iVar2);
      free(__ptr);
    }
  }
  return uVar6;
}
