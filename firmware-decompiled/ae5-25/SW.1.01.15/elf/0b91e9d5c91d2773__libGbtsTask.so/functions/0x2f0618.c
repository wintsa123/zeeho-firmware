// 功能：实现 sbc_calculate_crc：处理相关业务逻辑；调用 block，根据条件分支处理，包含循环遍历。
// 名称：sbc_calculate_crc
// 地址：0x2f0618
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002f0656) */

void sbc_calculate_crc(uint param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;

  uVar1 = 7;
  do {
    uVar3 = uVar1 & 0xff;
    uVar1 = uVar1 - 1;
    uVar3 = param_2 >> uVar3 & 1U ^ param_1 >> 7;
    if (uVar3 == 0) {
      bVar2 = (byte)(param_1 << 1);
    }
    else {
      bVar2 = ((byte)uVar3 | (byte)(param_1 << 1)) ^ 0x1c;
    }
    param_1 = (uint)bVar2;
  } while (uVar1 != 3);
  return;
}
