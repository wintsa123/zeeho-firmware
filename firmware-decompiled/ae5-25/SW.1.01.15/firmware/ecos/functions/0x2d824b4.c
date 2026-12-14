// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "ParserIntf1 Error! _%d_ "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d824b4
// 地址：0x2d824b4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d824b4(undefined4 param_1,char *param_2)

{
  int iVar1;

  if (*param_2 == '\x02') {
    *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) | 0x1000000;
    if ((param_2[1] == '\x01') && (*(int *)(param_2 + 0xa0) == 7)) {
      iVar1 = *(int *)(param_2 + 0x3c);
      if (iVar1 == 0) {
        FUN_ram_02e6869e("ParserIntf1 Error! _%d_\n",0x26d);
      }
      else {
        *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | 9;
      }
      iVar1 = *(int *)(param_2 + 0x40);
      if (iVar1 == 0) {
        FUN_ram_02e6869e("ParserIntf2 Error! _%d_\n",0x272);
      }
      else {
        *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | 9;
      }
      return 0;
    }
    iVar1 = *(int *)(param_2 + 0x1d0);
    if (iVar1 != 0) {
      *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | 9;
    }
  }
  return 0;
}
