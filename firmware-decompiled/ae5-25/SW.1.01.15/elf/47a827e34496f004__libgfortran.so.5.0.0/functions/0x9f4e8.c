// 功能：实现 _gfortran_mvbits_i8：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：_gfortran_mvbits_i8
// 地址：0x9f4e8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mvbits_i8(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  uVar5 = *param_3;
  if (uVar5 == 0x40) {
    uVar7 = 0xffffffff;
    uVar5 = 0xffffffff;
  }
  else {
    iVar6 = 1 << (uVar5 & 0xff);
    uVar7 = iVar6 - 1;
    uVar5 = ((0 << (uVar5 & 0xff) | 1 << (uVar5 - 0x20 & 0xff) | 1U >> (0x20 - uVar5 & 0xff)) - 1) +
            (uint)(iVar6 != 0);
  }
  uVar4 = *param_2;
  uVar2 = param_1[1];
  uVar3 = *param_5;
  uVar1 = (*param_1 >> (uVar4 & 0xff) | uVar2 << (0x20 - uVar4 & 0xff) |
          uVar2 >> (uVar4 - 0x20 & 0xff)) & uVar7;
  *param_4 = uVar1 << (uVar3 & 0xff) | *param_4 & ~(uVar7 << (uVar3 & 0xff));
  param_4[1] = (uVar2 >> (uVar4 & 0xff) & uVar5) << (uVar3 & 0xff) | uVar1 << (uVar3 - 0x20 & 0xff)
               | uVar1 >> (0x20 - uVar3 & 0xff) |
               param_4[1] &
               ~(uVar5 << (uVar3 & 0xff) | uVar7 << (uVar3 - 0x20 & 0xff) |
                uVar7 >> (0x20 - uVar3 & 0xff));
  return;
}
