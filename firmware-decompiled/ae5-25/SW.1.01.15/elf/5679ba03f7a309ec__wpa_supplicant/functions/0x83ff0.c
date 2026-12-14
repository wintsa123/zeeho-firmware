// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、d，使用字符串 "EAP: EAP-Success Id mismatch - reqId=%d lastI…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083ff0
// 地址：0x83ff0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00083ff0(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (((param_3 + 1U & 0xff) != param_2 && (param_2 != (param_3 + 2U & 0xff)))))
  {
    FUN_000204c8(2,"EAP: EAP-Success Id mismatch - reqId=%d lastId=%d",param_2,param_3,param_4);
    uVar1 = 0;
  }
  else {
    FUN_000204c8(2,
                 "EAP: Workaround for unexpected identifier field in EAP Success: reqId=%d lastId=%d (these are supposed to be same)"
                 ,param_2,param_3,param_4);
    uVar1 = 1;
  }
  return uVar1;
}
