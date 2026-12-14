// 功能：实现 tx_path_nss_set_full_tx：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：tx_path_nss_set_full_tx
// 地址：0x467da
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void tx_path_nss_set_full_tx(uint *param_1,char *param_2,uint param_3)

{
  uint uVar1;
  char cVar2;

  uVar1 = 0;
  cVar2 = '\0';
  do {
    if ((param_3 >> (uVar1 & 0xff) & 1) != 0) {
      cVar2 = cVar2 + '\x01';
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 4);
  param_1[3] = param_3;
  param_2[3] = cVar2;
  param_1[2] = param_3;
  param_2[2] = cVar2;
  param_1[1] = param_3;
  param_2[1] = cVar2;
  *param_1 = param_3;
  *param_2 = cVar2;
  return;
}
