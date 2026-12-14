// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_415923e8
// 地址：0x415923e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415923e8(uint *param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;

  uVar1 = *param_1;
  if (param_2 <= uVar1 + 1) {
    *param_1 = uVar1 + 1;
    return 0;
  }
  *param_1 = uVar1 + 2;
  uVar2 = (uint)*(byte *)(uVar1 + 1);
  if (uVar2 == 0x66) {
    uVar2 = 0xc;
  }
  else if (uVar2 < 0x67) {
    if (((uVar2 != 0x5c) && (0x5c < uVar2)) && (uVar2 == 0x62)) {
      uVar2 = 8;
    }
  }
  else if ((uVar2 - 0x6e & 0xff) < 8) {
    switch(uVar2 - 0x6e) {
    case 0:
      uVar2 = 10;
      break;
    case 4:
      uVar2 = 0xd;
      break;
    case 6:
      uVar2 = 9;
      break;
    case 7:
      *param_3 = 0;
      if (param_2 - 4 < uVar1 + 2) {
        return 0;
      }
      iVar4 = 4;
      do {
        pbVar3 = (byte *)*param_1;
        uVar2 = (uint)*pbVar3;
        uVar1 = *param_3 << 4;
        if ((uVar2 - 0x30 & 0xff) < 10) {
          *param_3 = uVar1 | uVar2 - 0x30;
        }
        else {
          if (uVar2 - 0x61 < 6) {
            uVar2 = uVar2 - 0x57;
          }
          else {
            if (5 < uVar2 - 0x41) {
              *param_3 = uVar1;
              return 0;
            }
            uVar2 = uVar2 - 0x37;
          }
          *param_3 = uVar2 | uVar1;
        }
        iVar4 = iVar4 + -1;
        *param_1 = (uint)(pbVar3 + 1);
      } while (iVar4 != 0);
      return 1;
    }
  }
  *param_3 = uVar2;
  return 1;
}
