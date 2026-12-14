// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x34706d72、0x34504d52、0x33766964，返回处理结果。
// 名称：FUN_ram_02d8edb8
// 地址：0x2d8edb8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8edb8(int param_1,uint param_2)

{
  uint uVar1;

  if ((((param_1 != 0x34706d72) && (param_1 != 0x34504d52)) && (param_2 != 0x34706d72)) &&
     (param_2 != 0x34504d52)) {
    if (((((param_2 == 0x33766964) || (param_2 == 0x33564944)) ||
         ((uVar1 = param_2 & 0xfeffffff, uVar1 == 0x34766964 ||
          ((uVar1 == 0x34564944 || (param_2 == 0x36766964)))))) || (param_2 == 0x36564944)) ||
       (((param_2 == 0x3334706d || (uVar1 == 0x3234504d)) ||
        ((param_1 == 0x20202020 && (param_2 == 0x314c4f43)))))) {
      return 2;
    }
    if ((param_2 == 0x78766964) || (param_2 == 0x58564944)) {
      return 3;
    }
    if ((param_2 == 0x30357864) || (param_2 == 0x30355844)) {
      return 4;
    }
    if ((((param_1 == 0x64697678) || (param_1 == 0x44495658)) || (param_2 == 0x64697678)) ||
       (param_2 == 0x44495658)) {
      return 5;
    }
    if ((((param_2 == 0x33363268) || (param_1 == 0x33363268)) ||
        ((param_2 == 0x33363273 || ((param_1 == 0x33363273 || (param_2 == 0x31564c46)))))) ||
       (param_1 == 0x31564c46)) {
      return 7;
    }
  }
  return 0;
}
