// 功能：把源字符串复制到定长厂商/型号字段：截断超长内容，当要求补空格且源串较短时用空格填充剩余字节，超长时打印告警。
// 名称：scsi_strcpy_devinfo
// 地址：0xc059e658
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_strcpy_devinfo(undefined4 param_1,char *param_2,uint param_3,char *param_4,int param_5)

{
  size_t sVar1;

  sVar1 = strlen(param_4);
  strncpy(param_2,param_4,param_3);
  if ((param_5 == 0 && sVar1 < param_3) && (param_3 - sVar1 != 0)) {
    mmioset(param_2 + sVar1,0x20,param_3 - sVar1);
  }
  if (param_3 < sVar1) {
    printk(&DAT_c076bb3c,"scsi_strcpy_devinfo",param_1,param_4);
    return;
  }
  return;
}
