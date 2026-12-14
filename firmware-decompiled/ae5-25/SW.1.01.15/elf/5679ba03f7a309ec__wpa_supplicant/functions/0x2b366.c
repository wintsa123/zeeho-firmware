// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029c7c、FUN_0002a1b4、FUN_00020888、FUN_00020f7a、FUN_000b13c6，使用字符串 "SAE: Anti-clogging token"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b366
// 地址：0x2b366
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b366(int param_1,undefined4 param_2,int param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;

  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_00029c7c(param_2,*(undefined2 *)(param_1 + 0x40));
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x4a) << 0x1f)) && (param_3 != 0)) {
      FUN_0002a1b4(param_2,param_3);
      FUN_00020888(2,"SAE: Anti-clogging token",*(undefined4 *)(param_3 + 8),
                   *(undefined4 *)(param_3 + 4));
    }
    uVar1 = FUN_00020f7a(param_2,*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x68));
    iVar2 = FUN_000b13c6(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x44),uVar1,
                         *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x68));
    if (-1 < iVar2) {
      FUN_00020888(2,"SAE: own commit-scalar",uVar1,*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x68)
                  );
      iVar2 = *(int *)(*(int *)(param_1 + 0x4c) + 0x68);
      if (*(int *)(*(int *)(param_1 + 0x4c) + 100) == 0) {
        iVar2 = FUN_00020f7a(param_2,iVar2);
        iVar3 = FUN_000b13c6(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x48),iVar2,
                             *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x68));
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        pcVar5 = "SAE: own commit-element";
        iVar3 = *(int *)(*(int *)(param_1 + 0x4c) + 0x68);
      }
      else {
        iVar2 = FUN_00020f7a(param_2,iVar2 << 1);
        iVar3 = *(int *)(param_1 + 0x4c);
        iVar3 = FUN_000b180c(*(undefined4 *)(iVar3 + 100),*(undefined4 *)(iVar3 + 0x4c),iVar2,
                             *(int *)(iVar3 + 0x68) + iVar2);
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        FUN_00020888(2,"SAE: own commit-element(x)",iVar2,
                     *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x68));
        pcVar5 = "SAE: own commit-element(y)";
        iVar3 = *(int *)(*(int *)(param_1 + 0x4c) + 0x68);
        iVar2 = iVar2 + iVar3;
      }
      FUN_00020888(2,pcVar5,iVar2,iVar3);
      if (param_4 != (char *)0x0) {
        FUN_00029c8e(param_2,0xff);
        sVar4 = strlen(param_4);
        FUN_00029c8e(param_2,sVar4 + 1 & 0xff);
        FUN_00029c8e(param_2,0x21);
        sVar4 = strlen(param_4);
        FUN_0002a188(param_2,param_4,sVar4);
        FUN_000204c8(2,"SAE: own Password Identifier: %s",param_4);
      }
      if ((int)((uint)*(byte *)(param_1 + 0x4a) << 0x1f) < 0) {
        if (*(int *)(*(int *)(param_1 + 0x4c) + 0x98) != 0) {
          FUN_0002a1a0("SAE: own Rejected Groups");
          FUN_00029c8e(param_2,0xff);
          FUN_00029c8e(param_2,*(int *)(*(int *)(*(int *)(param_1 + 0x4c) + 0x98) + 4) + 1U & 0xff);
          FUN_00029c8e(param_2,0x5c);
          FUN_0002a1b4(param_2,*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x98));
          if (-1 < (int)((uint)*(byte *)(param_1 + 0x4a) << 0x1f)) {
            return 0;
          }
        }
        if (param_3 != 0) {
          FUN_00029c8e(param_2,0xff);
          FUN_00029c8e(param_2,*(int *)(param_3 + 4) + 1U & 0xff);
          FUN_00029c8e(param_2,0x5d);
          FUN_0002a1b4(param_2,param_3);
          FUN_0002a1a0("SAE: Anti-clogging token (in container)",param_3);
        }
      }
      return 0;
    }
  }
  return 0xffffffff;
}
