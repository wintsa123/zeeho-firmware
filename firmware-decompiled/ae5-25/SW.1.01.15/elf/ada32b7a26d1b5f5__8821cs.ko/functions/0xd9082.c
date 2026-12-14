// 功能：实现 phydm_get_rx_stream_num：查询、读取或获取所需数据；调用 printk，使用字符串 "[Warrning] %s "，根据条件分支处理。
// 名称：phydm_get_rx_stream_num
// 地址：0xd9082
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
phydm_get_rx_stream_num(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;

  if (param_2 == 0) {
    return 1;
  }
  if (param_2 - 1 < 2) {
    param_1 = 2;
  }
  else if ((param_2 - 3 & 0xfffffffd) == 0) {
    param_1 = 3;
  }
  else {
    iVar1 = param_2 - 6;
    bVar3 = 3 < param_2;
    bVar2 = param_2 != 4;
    if (bVar2) {
      bVar3 = iVar1 != 0;
    }
    if (!bVar3 || (!bVar2 || iVar1 == 1)) {
      param_1 = 4;
    }
    if (bVar3 && (bVar2 && iVar1 != 1)) {
      printk("[Warrning] %s\n","phydm_get_rx_stream_num",iVar1,param_4,param_4);
      param_1 = 1;
    }
  }
  return param_1;
}
