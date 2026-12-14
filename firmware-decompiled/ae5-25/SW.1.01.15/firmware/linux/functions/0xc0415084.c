// 功能：Spectre v2 初始化：按 CPU MIDR 选择 BPIALL 或 ICIALLU 作为加固方式并保存到全局回调，打印所选方法
// 名称：cpu_v7_spectre_init.part.0
// 地址：0xc0415084
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpu_v7_spectre_init_part_0(void)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 in_cr0;

  uVar1 = coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr0);
  uVar3 = uVar1 & 0xff00fff0;
  if (uVar3 == 0x420000f0) {
LAB_c04150f8:
    pcVar2 = "ICIALLU";
    DAT_c08054f0 = 0xc041507d;
  }
  else {
    if (0x420000f0 < uVar3) {
      return;
    }
    if (uVar3 != 0x4100d0a0) {
      if (0x4100d0a0 < uVar3) {
        return;
      }
      if (uVar3 != 0x4100d090) {
        if (0x4100d090 < uVar3) {
          return;
        }
        if (uVar3 == 0x4100c0f0) goto LAB_c04150f8;
        if (0x4100c0f0 < uVar3) {
          return;
        }
        if (uVar3 != 0x4100c0e0) {
          if (0x4100c0e0 < uVar3) {
            return;
          }
          if (uVar3 != 0x4100c0d0) {
            if (0x4100c0d0 < uVar3) {
              return;
            }
            if ((uVar1 & 0xff00ffe0) != 0x4100c080) {
              return;
            }
          }
        }
      }
    }
    pcVar2 = "BPIALL";
    DAT_c08054f0 = 0xc0415075;
  }
  printk(&DAT_c074a318,0,pcVar2);
  return;
}
