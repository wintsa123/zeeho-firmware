// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __gnu_mcount_nc、DirectFBInit、strcmp、direct_messages_error、DirectFBCreate，使用字符串 "-d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000109e0
// 地址：0x109e0
// 组件：dfbinspector
// 反编译器：Ghidra 12.2

int FUN_000109e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 auStack_ec [128];
  int aiStack_68 [2];
  int local_60;
  undefined4 uStack_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48 [2];
  undefined4 local_40;

  uVar7 = __gnu_mcount_nc();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  aiStack_68[0] = (int)uVar7;
  iVar1 = DirectFBInit(aiStack_68,auStack_ec + 0x80);
  iVar3 = aiStack_68[0];
  if (iVar1 == 0) {
    uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_58 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_60 = 0;
    local_50 = 0;
    uStack_4c = uStack_5c;
    for (iVar1 = 1; iVar1 < iVar3; iVar1 = iVar1 + 1) {
      iVar6 = iVar1 * 4;
      iVar2 = strcmp(*(char **)(iVar4 + iVar1 * 4),"-d");
      if (iVar2 == 0) {
        iVar1 = iVar1 + 1;
        if (iVar3 == iVar1) {
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error("Inspector/Init: Missing argument to option \'-d\'!\n");
          }
          return 0x192fa3b1;
        }
        local_54 = *(undefined4 *)(iVar6 + iVar4 + 4);
        local_58 = local_58 | 1;
      }
    }
    iVar1 = DirectFBCreate(&local_60);
    if (iVar1 == 0) {
      local_48[0] = 2;
      local_40 = 0x18;
      iVar3 = (**(code **)(local_60 + 0x54))
                        (local_60,
                         "/home/feng.yang/8269/8368-xu-prebuitsrc/prebuiltsrc/thirdparty/DirectFB-1.6.3/_install//usr/local/share/directfb-1.6.3/decker.ttf"
                         ,local_48,&uStack_5c);
      if (iVar3 == 0) {
        iVar3 = FUN_00010c00(&local_60);
        return iVar3;
      }
      if (*direct_config << 0x1c < 0) {
        return iVar3;
      }
      direct_messages_derror
                (iVar3,"Inspector/Init: Could not load font \'%s\'!\n",
                 "/home/feng.yang/8269/8368-xu-prebuitsrc/prebuiltsrc/thirdparty/DirectFB-1.6.3/_install//usr/local/share/directfb-1.6.3/decker.ttf"
                );
      return iVar3;
    }
    if (*direct_config << 0x1c < 0) {
      return iVar1;
    }
    pcVar5 = "Inspector/Init: DirectFBCreate() failed!\n";
  }
  else {
    if (*direct_config << 0x1c < 0) {
      return iVar1;
    }
    pcVar5 = "Inspector/Init: DirectFBInit() failed!\n";
  }
  direct_messages_derror(iVar1,pcVar5);
  return iVar1;
}
