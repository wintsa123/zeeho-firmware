// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004973c、FUN_0004971e、nla_put_flag、nla_put_u16、FUN_00048272，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004975e
// 地址：0x4975e
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004975e(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_0004973c(param_3);
  if (iVar1 == 0) {
    uVar2 = FUN_0004971e(param_1,param_2,0,0,0,0);
  }
  else if (param_2 == 0) {
    uVar2 = 0xfffffff4;
  }
  else if (((param_1[0x26] & 1U) == 0) ||
          ((((iVar3 = nla_put_flag(param_2,0x108), iVar3 == 0 &&
             (iVar3 = nla_put_flag(param_2,0xcc), iVar3 == 0)) &&
            (iVar3 = nla_put_u16(param_2,0x66,0x888e), iVar3 == 0)) &&
           (iVar3 = nla_put_flag(param_2,0x11e), iVar3 == 0)))) {
    uVar2 = FUN_00048272(*param_1 + 0x20,iVar1,param_2,0x542f9,param_3,0,0);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
