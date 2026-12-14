// 功能：实现 phydm_get_sq：查询、读取或获取所需数据；操作全局量 LAB_000ce1f0，根据条件分支处理，读写参数对象字段，使用常量 0x1900。
// 名称：phydm_get_sq
// 地址：0xce1d2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_sq(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;

  if (param_3 == 0) {
    uVar1 = *(undefined1 *)(param_2 + 7);
    goto LAB_000ce1f0;
  }
  uVar2 = (uint)*(byte *)(param_2 + 1);
  if (uVar2 < 0x29) {
    if (uVar2 < 0x14) {
      uVar1 = 100;
      goto LAB_000ce1f0;
    }
  }
  else {
    if (*(char *)(param_1 + 0x78) == '\0') {
      uVar1 = 100;
      goto LAB_000ce1f0;
    }
    if (0x40 < uVar2) {
      uVar1 = 0;
      goto LAB_000ce1f0;
    }
  }
  uVar1 = (undefined1)((int)(uVar2 * -100 + 0x1900) / 0x2c);
LAB_000ce1f0:
  *(undefined1 *)(param_2 + 2) = uVar1;
  return;
}
