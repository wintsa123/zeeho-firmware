// 功能：实现 WebRtcAecm_Free：清理、释放相关资源或注销对象；调用 WebRtcAecm_FreeCore、WebRtc_FreeBuffer、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WebRtcAecm_Free
// 地址：0x2ebb8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAecm_Free(void *param_1)

{
  undefined4 uVar1;

  if (param_1 == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    WebRtcAecm_FreeCore(*(undefined4 *)((int)param_1 + 0x17c));
    WebRtc_FreeBuffer(*(undefined4 *)((int)param_1 + 0x174));
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
