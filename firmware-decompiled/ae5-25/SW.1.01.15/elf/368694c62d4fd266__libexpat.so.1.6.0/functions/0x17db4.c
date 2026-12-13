// 功能：功能未能确认；可见将 0x22 写入 param_1 偏移 0x11c 处的操作。
// 名称：XML_ResumeParser
// 地址：0x17db4
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 XML_ResumeParser(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x1e0) != 3) {
    *(undefined4 *)(param_1 + 0x11c) = 0x22;
    return 0;
  }
  uVar2 = 1;
  *(undefined4 *)(param_1 + 0x1e0) = 1;
  iVar1 = (**(code **)(param_1 + 0x118))
                    (param_1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x28),
                     param_1 + 0x18);
  *(int *)(param_1 + 0x11c) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x120);
    *(undefined1 **)(param_1 + 0x118) = &LAB_00012460_1;
    return 0;
  }
  if (*(uint *)(param_1 + 0x1e0) < 2) {
    if (*(char *)(param_1 + 0x1e4) != '\0') {
      *(undefined4 *)(param_1 + 0x1e0) = 2;
      return 1;
    }
  }
  else if (*(uint *)(param_1 + 0x1e0) == 3) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  (**(code **)(*(int *)(param_1 + 0x90) + 0x34))
            (*(int *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x128),
             *(undefined4 *)(param_1 + 0x18),param_1 + 0x198);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x18);
  return uVar2;
}
