// 功能：实现 rtl8733bs_free_recv_priv：清理、释放相关资源或注销对象；调用 _rtw_skb_free、rtw_os_recvbuf_resource_free、sdio_freerecvbuf、_rtw_mfree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtl8733bs_free_recv_priv
// 地址：0xb3d72
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733bs_free_recv_priv(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  piVar3 = *(int **)(param_1 + 0x12ec);
  if (piVar3 != (int *)0x0) {
    iVar5 = *(int *)(param_1 + 0x12f8);
    *(undefined4 *)(param_1 + 0x12f8) = 0;
    if (iVar5 != 0) {
      iVar4 = 0;
      do {
        piVar2 = (int *)piVar3[1];
        iVar1 = *piVar3;
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        *piVar3 = (int)piVar3;
        piVar3[1] = (int)piVar3;
        if (piVar3[0xb] != 0) {
          piVar3[0xb] = 0;
          _rtw_skb_free();
        }
        rtw_os_recvbuf_resource_free(param_1,piVar3);
        sdio_freerecvbuf(piVar3);
        piVar3 = piVar3 + 0xc;
        iVar4 = iVar4 + 1;
      } while (iVar5 != iVar4);
    }
    *(undefined4 *)(param_1 + 0x12ec) = 0;
  }
  if (*(int *)(param_1 + 0x12e8) != 0) {
    _rtw_mfree(*(int *)(param_1 + 0x12e8),(uint)*(byte *)(param_1 + 0x2f6d) * 0x30 + 4);
    *(undefined4 *)(param_1 + 0x12e8) = 0;
  }
  return;
}
