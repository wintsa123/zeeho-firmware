// 功能：实现 png_get_pCAL：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x400。
// 名称：png_get_pCAL
// 地址：0x4205893c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4
png_get_pCAL(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            uint *param_6,uint *param_7,undefined4 *param_8,undefined4 *param_9)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  uVar3 = 0;
  if ((((param_1 != 0 && param_2 != 0) && (uVar3 = 0, (*(uint *)(param_2 + 8) & 0x400) != 0)) &&
      (uVar3 = 0, param_3 != (undefined4 *)0x0 && param_4 != (undefined4 *)0x0)) &&
     ((uVar3 = 0, param_5 != (undefined4 *)0x0 && param_6 != (uint *)0x0 &&
      (uVar3 = 0,
      param_9 != (undefined4 *)0x0 && (param_7 != (uint *)0x0 && param_8 != (undefined4 *)0x0))))) {
    uVar3 = 0x400;
    uVar6 = *(undefined4 *)(param_2 + 0xe0);
    uVar5 = *(undefined4 *)(param_2 + 0xe4);
    bVar1 = *(byte *)(param_2 + 0xf0);
    *param_3 = *(undefined4 *)(param_2 + 0xdc);
    *param_4 = uVar6;
    bVar2 = *(byte *)(param_2 + 0xf1);
    uVar6 = *(undefined4 *)(param_2 + 0xe8);
    uVar4 = *(undefined4 *)(param_2 + 0xec);
    *param_5 = uVar5;
    *param_6 = (uint)bVar1;
    *param_7 = (uint)bVar2;
    *param_8 = uVar6;
    *param_9 = uVar4;
  }
  return uVar3;
}
