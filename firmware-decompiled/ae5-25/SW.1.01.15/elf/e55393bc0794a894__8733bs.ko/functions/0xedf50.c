// 功能：实现 phydm_stop_ck320：清理、释放相关资源或注销对象；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_stop_ck320
// 地址：0xedf50
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_stop_ck320(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x21008) == 0) {
      uVar1 = 0x80000000;
    }
    else {
      uVar1 = 0x20000000;
    }
    odm_set_bb_reg(param_1,0x87c,uVar1,param_2 != 0,param_4);
  }
  else {
    odm_set_bb_reg(param_1,0x8b4,0x40,param_2 != 0,param_4);
  }
  return;
}
