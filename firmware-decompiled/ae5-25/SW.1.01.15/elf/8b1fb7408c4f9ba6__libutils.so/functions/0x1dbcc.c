// 功能：实现 utf16_to_utf8_length：检查条件或比较数据并返回判断结果；调用 FUN_0001d8bc，操作全局量 LAB_0001dc00，根据条件分支处理，包含循环遍历。
// 名称：utf16_to_utf8_length
// 地址：0x1dbcc
// 组件：libutils.so
// 反编译器：Ghidra 12.2

int utf16_to_utf8_length(ushort *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *puVar1;
  int iVar2;
  int extraout_r2;
  ushort *extraout_r3;
  undefined8 uVar3;

  if ((param_1 == (ushort *)0x0) || (param_2 == 0)) {
    return -1;
  }
  puVar1 = param_1 + param_2;
  iVar2 = 0;
  do {
    while( true ) {
      if (puVar1 <= param_1) {
        return iVar2;
      }
      if (((*param_1 & 0xfc00) == 0xd800) && (param_1 + 1 < puVar1)) break;
LAB_0001dc00:
      uVar3 = FUN_0001d8bc(*param_1,puVar1,iVar2,param_1 + 1,param_4);
      puVar1 = (ushort *)((ulonglong)uVar3 >> 0x20);
      iVar2 = extraout_r2 + (int)uVar3;
      param_1 = extraout_r3;
    }
    if ((param_1[1] & 0xfc00) != 0xdc00) {
      param_1 = param_1 + 1;
      goto LAB_0001dc00;
    }
    iVar2 = iVar2 + 4;
    param_1 = param_1 + 2;
  } while( true );
}
