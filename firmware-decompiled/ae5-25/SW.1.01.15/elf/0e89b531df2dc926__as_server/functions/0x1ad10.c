// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_0001ad10
// 地址：0x1ad10
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ad10(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = 0;
  iVar1 = strcmp(param_1,"S+FilePlayer");
  do {
    if (iVar1 == 0) {
      uVar3 = (&DAT_00056b8c)[iVar2 * 2];
LAB_0001ad4e:
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "sourceIdMapBaseOnSourceName",0x2d,"name:%s id:%d\n",param_1,uVar3);
      return uVar3;
    }
    iVar2 = iVar2 + 1;
    if (iVar2 == 6) {
      uVar3 = 0;
      goto LAB_0001ad4e;
    }
    iVar1 = strcmp(param_1,*(char **)(&DAT_00056b88 + iVar2 * 8));
  } while( true );
}
