// 功能：实现 sgetspent_r：处理相关业务逻辑；调用 strncpy、coprocessor_movefromRt、_nss_files_parse_spent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sgetspent_r
// 地址：0x41e0c3a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 sgetspent_r(char *param_1,int param_2,char *param_3,size_t param_4,int *param_5)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  param_3[param_4 - 1] = '\0';
  pcVar1 = strncpy(param_3,param_1,param_4);
  if (param_3[param_4 - 1] != '\0') {
    return 0x22;
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = _nss_files_parse_spent(pcVar1,param_2,0,0,(undefined *)0x8 + iVar3);
  if (iVar2 < 1) {
    *param_5 = 0;
  }
  else {
    *param_5 = param_2;
    if (param_2 != 0) {
      return 0;
    }
  }
  return *(undefined4 *)((undefined *)0x8 + iVar3);
}
