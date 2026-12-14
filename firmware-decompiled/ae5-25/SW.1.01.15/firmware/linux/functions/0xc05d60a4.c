// 功能：十六进制打印数据块：按字节用 printk 输出缓冲区内容，每 512 字节插入换行分隔。
// 名称：PrintBlock_usb
// 地址：0xc05d60a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d60da) */
/* WARNING: Removing unreachable block (ram,0xc05d60bc) */
/* WARNING: Removing unreachable block (ram,0xc05d60e0) */
/* WARNING: Removing unreachable block (ram,0xc05d60f2) */
/* WARNING: Removing unreachable block (ram,0xc05d60f8) */

void PrintBlock_usb(undefined1 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  uint uVar3;

  printk(&DAT_c0776ae4,param_1);
  printk(&DAT_c0776af4,*param_1);
  uVar2 = extraout_r1;
  if (1 < param_2) {
    uVar3 = 1;
    while( true ) {
      if ((uVar3 & 0x1ff) == 0) {
        printk(&DAT_c0776afc);
      }
      puVar1 = param_1 + uVar3;
      uVar3 = uVar3 + 1;
      printk(&DAT_c0776af4,*puVar1);
      uVar2 = extraout_r1_00;
      if (param_2 == uVar3) break;
      if ((uVar3 & 0xf) == 0) {
        printk(&DAT_c0776afc);
      }
    }
  }
  printk(&DAT_c0776afc,uVar2,2,param_4);
  return;
}
