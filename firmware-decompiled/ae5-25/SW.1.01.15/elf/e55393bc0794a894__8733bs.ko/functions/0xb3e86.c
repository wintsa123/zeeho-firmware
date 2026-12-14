// 功能：实现 gethaldefvar：处理相关业务逻辑；调用 rtl8733b_gethaldefvar，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gethaldefvar
// 地址：0xb3e86
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 gethaldefvar(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if (param_2 == 0x16) {
    *param_3 = 3;
    uVar1 = 1;
  }
  else {
    uVar1 = rtl8733b_gethaldefvar();
  }
  return uVar1;
}
