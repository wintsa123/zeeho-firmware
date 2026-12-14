// 功能：实现 cfg80211_sme_rx_assoc_resp：处理相关业务逻辑；调用 software_udf、queue_work_on，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg80211_sme_rx_assoc_resp
// 地址：0x29848
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

char cfg80211_sme_rx_assoc_resp(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  uVar3 = system_wq;
  iVar4 = *param_1;
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x298a8);
    (*pcVar1)();
  }
  iVar5 = param_1[0x17];
  if (iVar5 != 0) {
    if (param_2 == 0) {
      *(undefined4 *)(iVar5 + 0xd8) = 10;
      return '\0';
    }
    cVar2 = *(char *)(iVar5 + 0xf1);
    if (cVar2 != '\0') {
      *(undefined1 *)(iVar5 + 0xf1) = 0;
      *(undefined4 *)(param_1[0x17] + 0xd8) = 5;
      queue_work_on(1,system_wq,iVar4 + -0x80,&system_wq,param_4);
      return cVar2;
    }
    *(undefined4 *)(iVar5 + 0xd8) = 7;
    queue_work_on(1,uVar3,iVar4 + -0x80,iVar5,param_4);
  }
  return '\0';
}
