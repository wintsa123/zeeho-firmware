// 功能：功能未能确认；可见将 0x110 写入 iVar1 偏移 0xc 处的操作。
// 名称：cJSON_CreateStringReference
// 地址：0x576514
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_CreateStringReference(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00573a50(&DAT_006881e8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0x110;
    uVar2 = FUN_00575bd0(param_1);
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
  }
  return iVar1;
}
