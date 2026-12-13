// 功能：功能未能确认；检查 *param_1 与掩码 4 按位与的结果是否为零。
// 名称：FUN_004e0c84
// 地址：0x4e0c84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e0c84(byte *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_004f3640(param_1 + 0x604);
  if (iVar2 == 0) {
    if ((param_1[0x600] == 0) && (param_1[0x601] == 0)) {
      cVar1 = FUN_004b07d8(param_1);
      if (cVar1 == '\x01') {
        if ((*param_1 & 4) == 0) {
          if (*(int *)(param_1 + 0x84) == 0 && *(int *)(param_1 + 0x80) == 0) {
            uVar3 = 1;
          }
          else {
            uVar3 = 0;
          }
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
