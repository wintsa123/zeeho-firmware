// 功能：实现 WebRtcAec_Free：清理、释放相关资源或注销对象；调用 WebRtc_FreeBuffer、WebRtcAec_FreeAec、WebRtcAec_FreeResampler、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WebRtcAec_Free
// 地址：0x2b2b0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_Free(void *param_1)

{
  undefined4 uVar1;

  if (param_1 == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    WebRtc_FreeBuffer(*(undefined4 *)((int)param_1 + 0x58));
    WebRtcAec_FreeAec(*(undefined4 *)((int)param_1 + 0x60));
    WebRtcAec_FreeResampler(*(undefined4 *)((int)param_1 + 0x44));
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
