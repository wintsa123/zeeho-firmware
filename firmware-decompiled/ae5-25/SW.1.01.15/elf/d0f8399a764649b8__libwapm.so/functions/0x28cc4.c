// 功能：实现 WebRtcSpl_ResetResample48khzTo16khz：清理、释放相关资源或注销对象；调用 memset，读写参数对象字段。
// 名称：WebRtcSpl_ResetResample48khzTo16khz
// 地址：0x28cc4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_ResetResample48khzTo16khz(void *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  memset(param_1,0,0x40);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)param_1 + 0x40) = 0;
  *(undefined4 *)((int)param_1 + 0x44) = uVar1;
  *(undefined4 *)((int)param_1 + 0x48) = uVar2;
  *(undefined4 *)((int)param_1 + 0x4c) = uVar3;
  *(undefined4 *)((int)param_1 + 0x50) = 0;
  *(undefined4 *)((int)param_1 + 0x54) = uVar1;
  *(undefined4 *)((int)param_1 + 0x58) = uVar2;
  *(undefined4 *)((int)param_1 + 0x5c) = uVar3;
  *(undefined4 *)((int)param_1 + 0x60) = 0;
  *(undefined4 *)((int)param_1 + 100) = uVar1;
  *(undefined4 *)((int)param_1 + 0x68) = uVar2;
  *(undefined4 *)((int)param_1 + 0x6c) = uVar3;
  *(undefined4 *)((int)param_1 + 0x70) = 0;
  *(undefined4 *)((int)param_1 + 0x74) = uVar1;
  *(undefined4 *)((int)param_1 + 0x78) = uVar2;
  *(undefined4 *)((int)param_1 + 0x7c) = uVar3;
  return;
}
