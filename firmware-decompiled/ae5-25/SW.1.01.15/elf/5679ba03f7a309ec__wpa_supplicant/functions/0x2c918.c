// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_0001ff6c、FUN_000c073c、FUN_00020e90、FUN_000c85d4，使用字符串 "Test"，并访问全局量 PTR_s_sta_0010573a_0xf_000f89f8，根据条件分支处理。
// 名称：FUN_0002c918
// 地址：0x2c918
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c918(int param_1,char *param_2,uint param_3,char *param_4,int param_5)

{
  size_t sVar1;
  int iVar2;
  size_t sVar3;
  void *__ptr;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  int local_2c [2];

  __s = "Test";
  if (param_2 != (char *)0x0) {
    __s = param_2;
  }
  sVar1 = strlen(__s);
  iVar2 = FUN_0001ff6c(param_5);
  iVar5 = sVar1 * 6 + iVar2 * 4;
  iVar2 = iVar5 + 0x65;
  if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
    sVar3 = strlen(param_4);
    iVar2 = iVar5 + 0x6f + sVar3;
  }
  iVar5 = *(int *)(param_1 + 0xaa8);
  __ptr = (void *)0x0;
  if (iVar5 != 0) {
    __ptr = (void *)FUN_000c073c(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 4),local_2c);
    if (__ptr == (void *)0x0) {
      return 0;
    }
    iVar2 = iVar2 + local_2c[0] + 0x1e;
  }
  iVar2 = FUN_00020e90(iVar2);
  uVar6 = 0;
  if (iVar2 != 0) {
    FUN_000c85d4(iVar2,0);
    iVar5 = FUN_000c8534(iVar2,"name",__s,sVar1);
    if (iVar5 < 0) {
      FUN_00020f40();
      uVar6 = 0;
    }
    else {
      FUN_000c861e(iVar2);
      FUN_000c8524(iVar2,"wi-fi_tech","infra");
      FUN_000c861e(iVar2);
      if (param_3 < 3) {
        puVar4 = (&PTR_s_sta_0010573a_0xf_000f89f8)[param_3];
      }
      else {
        puVar4 = &DAT_000f6aa0;
      }
      FUN_000c8524(iVar2,"netRole",puVar4);
      if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
        FUN_000c861e(iVar2);
        FUN_000c8524(iVar2,"mudurl",param_4);
      }
      if (param_5 != 0) {
        FUN_000c861e(iVar2);
        FUN_000c85fa(iVar2,"bandSupport");
        for (iVar5 = 0; *(int *)(param_5 + iVar5 * 4) != 0; iVar5 = iVar5 + 1) {
          if (iVar5 == 0) {
            puVar4 = &DAT_00157976;
          }
          else {
            puVar4 = &DAT_000ed385;
          }
          FUN_00021080(iVar2,&DAT_000ecaa4,puVar4);
        }
        FUN_000c8618(iVar2);
      }
      if (__ptr != (void *)0x0) {
        FUN_000c861e(iVar2);
        FUN_000c8524(iVar2,"pkcs10",__ptr);
      }
      FUN_000c85f4(iVar2);
      uVar6 = FUN_0002c78c(param_1,*(undefined4 *)(iVar2 + 8));
      FUN_00020f40(iVar2);
      free(__ptr);
    }
  }
  return uVar6;
}
