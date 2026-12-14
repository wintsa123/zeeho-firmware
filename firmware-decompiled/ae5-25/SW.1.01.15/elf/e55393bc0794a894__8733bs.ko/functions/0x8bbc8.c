// 功能：实现 rtw_mp_trx_query：查询、读取或获取所需数据；调用 hal_mpt_query_phytxok、_rtw_memset、sprintf、strlen，使用字符串 "Tx OK:%d, Tx Fail:%d, Rx OK:%d, CRC error:%d …"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_trx_query
// 地址：0x8bbc8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_trx_query(int param_1,undefined4 param_2,int param_3,char *param_4)

{
  size_t sVar1;
  int param2;
  int param4;
  int iVar2;
  int param5;

  iVar2 = *(int *)(param_1 + 0x480);
  if ((*(uint *)(iVar2 + 0x3730) & 1) == 0) {
    param2 = *(int *)(iVar2 + 0x3030);
  }
  else {
    param2 = hal_mpt_query_phytxok(iVar2);
  }
  param4 = *(int *)(iVar2 + 0x3138);
  param5 = *(int *)(iVar2 + 0x3140);
  iVar2 = *(int *)(iVar2 + 0x313c);
  _rtw_memset(param_4,0,0x80);
  sprintf(param_4,"Tx OK:%d, Tx Fail:%d, Rx OK:%d, CRC error:%d ,Rx Filter out:%d\n",param2,0,param4
          ,param5,iVar2);
  sVar1 = strlen(param_4);
  *(short *)(param_3 + 4) = (short)sVar1 + 1;
  return 0;
}
