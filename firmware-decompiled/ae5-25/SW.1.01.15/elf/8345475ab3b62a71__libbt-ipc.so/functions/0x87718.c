// 功能：功能未能确认；可见对 VectorSignedToFloat 的调用。
// 名称：WebRtcNs_set_feature_extraction_parameters
// 地址：0x87718
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcNs_set_feature_extraction_parameters(NSinst_t_*) */

void WebRtcNs_set_feature_extraction_parameters(NSinst_t_ *param_1)

{
  undefined4 uVar1;
  uint in_fpscr;
  double dVar2;

  dVar2 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x23ec),(byte)(in_fpscr >> 0x16) & 3
                                     );
  *(undefined8 *)(param_1 + 0x2e5c) = 0x3d4ccccd3dcccccd;
  *(undefined8 *)(param_1 + 0x2e64) = 0x3f8000003dcccccd;
  *(undefined8 *)(param_1 + 0x2e6c) = 0x3f6666663f99999a;
  *(undefined8 *)(param_1 + 0x2e74) = 0x3dcccccd3f19999a;
  *(undefined8 *)(param_1 + 0x2e7c) = 0x3f0000003e4ccccd;
  *(undefined8 *)(param_1 + 0x2e84) = 0x3d4ccccd3f000000;
  *(undefined8 *)(param_1 + 0x2e8c) = 0x3e4ccccd3f800000;
  *(undefined8 *)(param_1 + 0x2e94) = 0x3dcccccd3f733333;
  *(undefined4 *)(param_1 + 0x2e9c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2ea0) = 0x3e23d70a;
  uVar1 = (undefined4)(longlong)(dVar2 * 0.3);
  *(undefined4 *)(param_1 + 0x2ea4) = uVar1;
  *(undefined4 *)(param_1 + 0x2ea8) = uVar1;
  return;
}
