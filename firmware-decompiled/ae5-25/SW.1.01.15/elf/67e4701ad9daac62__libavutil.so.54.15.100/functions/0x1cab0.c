// 功能：实现 av_crc_init：初始化、分配或创建对象并建立所需关联；调用 SBORROW4，操作全局量 LAB_0001cbbe，根据条件分支处理，包含循环遍历。
// 名称：av_crc_init
// 地址：0x1cab0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_crc_init(int param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  if (((param_3 - 8 < 0x19) &&
      (uVar5 = 0 << (param_3 & 0xff) | 1 << (param_3 - 0x20 & 0xff) | 1U >> (0x20 - param_3 & 0xff),
      bVar8 = param_4 < (uint)(1 << (param_3 & 0xff)),
      (int)(-(uint)bVar8 - uVar5) < 0 != (SBORROW4(0,uVar5) != SBORROW4(-uVar5,(uint)bVar8)))) &&
     (param_5 == 0x404 || param_5 == 0x1000)) {
    uVar5 = 0;
    uVar7 = param_4 << (0x20 - param_3 & 0xff);
    do {
      while( true ) {
        uVar3 = (int)(uVar5 << 0x1f) >> 0x1f & param_4 ^ uVar5 >> 1;
        uVar6 = (int)(uVar5 << 0x18) >> 0x1f & uVar7 ^ uVar5 << 0x19;
        if (param_2 != 0) break;
        uVar3 = uVar7 & (int)uVar6 >> 0x1f ^ uVar6 << 1;
        uVar3 = uVar7 & (int)uVar3 >> 0x1f ^ uVar3 << 1;
        uVar3 = uVar7 & (int)uVar3 >> 0x1f ^ uVar3 << 1;
        uVar3 = uVar7 & (int)uVar3 >> 0x1f ^ uVar3 << 1;
        uVar3 = uVar7 & (int)uVar3 >> 0x1f ^ uVar3 << 1;
        uVar3 = uVar7 & (int)uVar3 >> 0x1f ^ uVar3 << 1;
        uVar3 = uVar7 & (int)uVar3 >> 0x1f ^ uVar3 << 1;
        *(uint *)(param_1 + uVar5 * 4) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        uVar5 = uVar5 + 1;
        if (uVar5 == 0x100) goto LAB_0001cbbe;
      }
      uVar3 = (int)(uVar3 << 0x1f) >> 0x1f & param_4 ^ uVar3 >> 1;
      uVar3 = (int)(uVar3 << 0x1f) >> 0x1f & param_4 ^ uVar3 >> 1;
      uVar3 = (int)(uVar3 << 0x1f) >> 0x1f & param_4 ^ uVar3 >> 1;
      uVar3 = (int)(uVar3 << 0x1f) >> 0x1f & param_4 ^ uVar3 >> 1;
      uVar3 = (int)(uVar3 << 0x1f) >> 0x1f & param_4 ^ uVar3 >> 1;
      uVar3 = (int)(uVar3 << 0x1f) >> 0x1f & param_4 ^ uVar3 >> 1;
      *(uint *)(param_1 + uVar5 * 4) = (int)(uVar3 << 0x1f) >> 0x1f & param_4 ^ uVar3 >> 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0x100);
LAB_0001cbbe:
    *(undefined4 *)(param_1 + 0x400) = 1;
    if (0xfff < param_5) {
      puVar4 = (uint *)(param_1 + -4);
      do {
        puVar1 = puVar4 + 1;
        uVar5 = *(uint *)(param_1 + (*puVar1 & 0xff) * 4) ^ *puVar1 >> 8;
        puVar4[0x101] = uVar5;
        uVar5 = *(uint *)(param_1 + (uVar5 & 0xff) * 4) ^ uVar5 >> 8;
        puVar4[0x201] = uVar5;
        puVar4[0x301] = *(uint *)(param_1 + (uVar5 & 0xff) * 4) ^ uVar5 >> 8;
        puVar4 = puVar1;
      } while (puVar1 != (uint *)(param_1 + 0x3fc));
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
