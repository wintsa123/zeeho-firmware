// 功能：实现 BTPhoneMgr_BTPhone_getScoSamplingRate：查询、读取或获取所需数据；调用 is_Sco_Connect_By_addr、is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "goc-ipc"，根据条件分支处理，读写参数对象字段。
// 名称：BTPhoneMgr_BTPhone_getScoSamplingRate
// 地址：0x19528
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_BTPhone_getScoSamplingRate(BTAddr_ *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  *param_2 = 0x4001;
  iVar2 = is_Sco_Connect_By_addr(param_1);
  if (iVar2 == 0) {
    iVar2 = is_log_enable();
    if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
      uVar3 = 1;
    }
    else {
      __android_log_print(6,"goc-ipc","this dev sco not connected");
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
