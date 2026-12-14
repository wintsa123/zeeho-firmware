// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dabfa、QString::reallocData、FUN_414d7bdc，操作全局量 LAB_415bb6bc，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_415bb5d4
// 地址：0x415bb5d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415bb5d4(undefined4 *param_1,uint *param_2,int param_3,int param_4)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  uint *local_2c;
  int iStack_28;

  if (param_3 == 0) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    local_2c = param_2;
    iStack_28 = param_3;
    FUN_414dabfa((QString *)&local_2c,param_3,param_4,param_4,param_1);
    if ((1 < *local_2c) || (local_2c[3] != 0x10)) {
      QString::reallocData((QString *)&local_2c,local_2c[1] + 1,false);
    }
    puVar1 = (ushort *)(local_2c[3] + (int)local_2c);
    puVar3 = puVar1 + param_4;
    for (; puVar1 != puVar3; puVar1 = puVar1 + 1) {
      uVar2 = *puVar1;
      if (0xbe < uVar2) goto switchD_415bb666_caseD_b5;
      if (uVar2 < 0xb4) {
        if (uVar2 == 0xa6) {
          *puVar1 = 0x160;
        }
        else if (uVar2 == 0xa8) {
          *puVar1 = 0x161;
        }
        else if (uVar2 == 0xa4) {
          *puVar1 = 0x20ac;
        }
        goto switchD_415bb666_caseD_b5;
      }
      switch(uVar2) {
      case 0xb4:
        *puVar1 = 0x17d;
        break;
      case 0xb8:
        *puVar1 = 0x17e;
        break;
      case 0xbc:
        *puVar1 = 0x152;
        break;
      case 0xbd:
        uVar2 = 0x153;
        goto LAB_415bb6bc;
      case 0xbe:
        uVar2 = 0x178;
LAB_415bb6bc:
        *puVar1 = uVar2;
      }
switchD_415bb666_caseD_b5:
    }
    *param_1 = local_2c;
    local_2c = (uint *)QArrayData::shared_null;
    FUN_414d7bdc((QString *)&local_2c);
  }
  return param_1;
}
