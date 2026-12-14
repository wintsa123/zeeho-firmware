// 功能：实现 _rtw_free_sta_priv：清理、释放相关资源或注销对象；调用 rtw_end_of_queue_search、del_timer、__local_bh_enable_ip、rtw_mfree_sta_priv_lock、rtw_macaddr_acl_deinit，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_rtw_free_sta_priv
// 地址：0x4dcfa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_free_sta_priv(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_a0 [128];

  if (param_1 == (int *)0x0) {
    return 1;
  }
  *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) + 0x200;
  piVar3 = param_1 + 4;
  do {
    piVar2 = (int *)*piVar3;
    while (iVar1 = rtw_end_of_queue_search(piVar3,piVar2), iVar1 == 0) {
      iVar4 = *piVar2;
      iVar1 = (int)(piVar2 + 0x1d3);
      do {
        del_timer(iVar1);
        iVar1 = iVar1 + 0x3c;
      } while (piVar2 + 0x2c3 != (int *)iVar1);
      piVar2 = (int *)iVar4;
    }
    piVar3 = piVar3 + 2;
  } while (piVar3 != param_1 + 0x44);
  __local_bh_enable_ip(0x4dd52,0x200);
  rtw_mfree_sta_priv_lock(param_1);
  rtw_macaddr_acl_deinit(param_1[0x49],0);
  rtw_macaddr_acl_deinit(param_1[0x49],1);
  if (*param_1 != 0) {
    _rtw_vmfree(*param_1,0x1a804);
  }
  if (param_1[0x54] != 0) {
    _rtw_mfree(param_1[0x54],(uint)*(ushort *)(param_1 + 0x55) << 2);
  }
  if (param_1[0x57] != 0) {
    _rtw_mfree(param_1[0x57],*(undefined1 *)((int)param_1 + 0x159));
  }
  if (param_1[0x58] != 0) {
    _rtw_mfree(param_1[0x58],*(undefined1 *)((int)param_1 + 0x159));
  }
  return 1;
}
