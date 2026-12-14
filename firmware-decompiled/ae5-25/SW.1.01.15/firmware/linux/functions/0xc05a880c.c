// 功能：MTD 读封装：校验偏移/长度范围与 _read 回调，清零 oob 统计后调用底层读，并根据 ECC 统计处理返回值（达到阈值返回 -EBADMSG，否则归一化为 0）。
// 名称：mtd_read
// 地址：0xc05a880c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint mtd_read(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
             undefined4 *param_6)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  *param_6 = 0;
  if (-1 < (int)param_4) {
    uVar1 = *(uint *)(param_1 + 8);
    uVar2 = *(uint *)(param_1 + 0xc);
    bVar3 = uVar2 <= param_4;
    if (param_4 == uVar2) {
      bVar3 = uVar1 <= param_3;
    }
    if ((!bVar3) && (uVar2 - param_4 != (uint)(uVar1 < param_3) || param_5 <= uVar1 - param_3)) {
      if (param_5 != 0) {
        uVar1 = (**(code **)(param_1 + 0x68))();
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        if ((*(int *)(param_1 + 0x4c) != 0) && (*(uint *)(param_1 + 0x34) <= uVar1)) {
          return 0xffffff8b;
        }
      }
      return 0;
    }
  }
  return 0xffffffea;
}
