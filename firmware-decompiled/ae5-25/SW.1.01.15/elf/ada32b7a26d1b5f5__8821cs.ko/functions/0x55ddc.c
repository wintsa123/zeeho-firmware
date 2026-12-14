// 功能：实现 rtw_get_oper_txpwr_max_mbm：查询、读取或获取所需数据；调用 rtw_get_bw_offset_by_op_class_ch、rtw_rfctl_get_oper_txpwr_max_mbm，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_get_oper_txpwr_max_mbm
// 地址：0x55ddc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_oper_txpwr_max_mbm(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_12;
  undefined1 local_11;

  uVar1 = *(undefined1 *)(param_1 + 0xa53);
  iVar2 = rtw_get_bw_offset_by_op_class_ch
                    (*(undefined1 *)(param_1 + 0xa52),uVar1,&local_11,&local_12);
  if (iVar2 == 0) {
    uVar3 = 0xffffd8f0;
  }
  else {
    uVar3 = rtw_rfctl_get_oper_txpwr_max_mbm(param_1 + 0x670,uVar1,local_11,local_12,0,0,param_2);
  }
  return uVar3;
}
