// 功能：实现 mmc_spi_read_ocr：查询、读取或获取所需数据；调用 memset、mmc_wait_for_cmd，根据条件分支处理，读写参数对象字段。
// 名称：mmc_spi_read_ocr
// 地址：0x15694
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_spi_read_ocr(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 local_44;
  undefined4 local_40;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined4 local_2c;

  memset(auStack_3c,0,0x2c);
  if (param_2 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = 0x40000000;
  }
  local_44 = 0x3a;
  local_2c = 0x280;
  mmc_wait_for_cmd(param_1,&local_44);
  *param_3 = local_38;
  return;
}
