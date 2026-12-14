// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_4153e3dc、LAB_4153e3e8，根据条件分支处理，读写参数对象字段，使用常量 0xfffffc00、0xdc00、0xd800。
// 名称：FUN_4153e3ac
// 地址：0x4153e3ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4153e3ac(int param_1,int param_2,ushort *param_3,undefined4 *param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  ushort *puVar3;

  puVar3 = (ushort *)(param_1 + -2);
  uVar1 = (uint)*(ushort *)(param_1 + -2);
  if (param_5 == 0) {
LAB_4153e3dc:
    if (param_2 == 2) {
      if (uVar1 == 10) {
        if (param_3 < puVar3) {
          uVar2 = 2;
          if (puVar3[-1] != 0xd) {
            uVar2 = 1;
          }
        }
        else {
          uVar2 = 1;
        }
        *param_4 = uVar2;
        return 1;
      }
      if (uVar1 != 0xd) {
        return 0;
      }
      goto LAB_4153e3e8;
    }
    if (uVar1 < 0xe) {
      if (uVar1 < 0xb) {
        if (uVar1 != 10) {
          return 0;
        }
        if (param_3 < puVar3) {
          if (puVar3[-1] == 0xd) {
            uVar2 = 2;
          }
          else {
            uVar2 = 1;
          }
        }
        else {
          uVar2 = 1;
        }
        *param_4 = uVar2;
        return 1;
      }
      goto LAB_4153e3e8;
    }
    if (uVar1 == 0x85) goto LAB_4153e3e8;
  }
  else {
    if ((uVar1 & 0xfffffc00) == 0xdc00) {
      puVar3 = (ushort *)(param_1 + -4);
    }
    uVar1 = (uint)*puVar3;
    if ((uVar1 & 0xfffffc00) != 0xd800) goto LAB_4153e3dc;
    if (param_2 == 2) {
      return 0;
    }
    uVar1 = ((uVar1 & 0x3ff) << 10 | puVar3[1] & 0x3ff) + 0x10000;
  }
  if (1 < uVar1 - 0x2028) {
    return 0;
  }
LAB_4153e3e8:
  *param_4 = 1;
  return 1;
}
