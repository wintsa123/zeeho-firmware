// 功能：实现 __gnu_usashludq3：处理相关业务逻辑；调用 block、FUN_420d3d30，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__gnu_usashludq3
// 地址：0x420d44d8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d3886) */

undefined8 __gnu_usashludq3(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uStack_28;
  uint uStack_24;
  undefined8 uStack_20;

  if ((int)param_3 < 0x40) {
    uVar1 = -param_3 + 0x40;
    uStack_28 = param_1 >> (uVar1 & 0xff) | param_2 << (0x20 - uVar1 & 0xff) |
                param_2 >> (-param_3 + 0x20 & 0xff);
    uStack_24 = param_2 >> (uVar1 & 0xff);
    uStack_20 = CONCAT44(param_2 << (param_3 & 0xff) | param_1 << (param_3 - 0x20 & 0xff) |
                         param_1 >> (0x20 - param_3 & 0xff),param_1 << (param_3 & 0xff));
  }
  else {
    uStack_24 = (int)param_3 >> 0x1f;
    uStack_20 = 0;
    uStack_28 = param_3;
  }
  FUN_420d3d30(&uStack_28,&uStack_20);
  return uStack_20;
}
