// 功能：实现 txpwr_idx_get_dbm_str：查询、读取或获取所需数据；调用 snprintf、__aeabi_idivmod、__aeabi_idiv，使用字符串 "%%%zus"，根据条件分支处理，读写参数对象字段。
// 名称：txpwr_idx_get_dbm_str
// 地址：0x4677e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void txpwr_idx_get_dbm_str
               (uint param_1,uint param_2,int param_3,uint param_4,char *param_5,byte param_6)

{
  uint uVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar3;
  uint param1;
  char acStack_28 [20];

  param1 = (uint)param_6;
  if (param_1 == param_2) {
    if (param_4 < 5) {
      param_4 = 5;
    }
    snprintf(acStack_28,0x10,"%%%zus",param_4 + 1);
    snprintf(param_5,param1,acStack_28,0x144ce4);
  }
  else {
    uVar3 = param_1 >> 0x1f;
    if ((int)param_1 <= -param_3) {
      uVar3 = 0;
    }
    uVar1 = (int)param_1 >> 0x1f;
    if (uVar3 == 0) {
      __aeabi_idivmod(param_1,param_3);
      if (extraout_r1 == 0) {
        if (param_4 < 5) {
          param_4 = 5;
        }
        snprintf(acStack_28,0x10,"%%%zud",param_4 + 1);
        iVar2 = __aeabi_idiv(param_1,param_3);
        snprintf(param_5,param1,acStack_28,iVar2);
      }
      else {
        if (param_4 < 5) {
          param_4 = 5;
        }
        snprintf(acStack_28,0x10,"%%%zud.%%02d",param_4 - 2);
        iVar2 = __aeabi_idiv(param_1,param_3);
        __aeabi_idivmod((param_1 ^ uVar1) - uVar1 & 0xff,param_3);
        __aeabi_idiv(extraout_r1_00 * 100,param_3);
        snprintf(param_5,param1,acStack_28,iVar2);
      }
    }
    else {
      if (param_4 < 5) {
        param_4 = 5;
      }
      snprintf(acStack_28,0x10,"%%%zus-0.%%02d",param_4 - 4);
      __aeabi_idivmod((param_1 ^ uVar1) - uVar1 & 0xff,param_3);
      __aeabi_idiv(extraout_r1_01 * 100,param_3);
      snprintf(param_5,param1,acStack_28,0x14499c);
    }
  }
  return;
}
