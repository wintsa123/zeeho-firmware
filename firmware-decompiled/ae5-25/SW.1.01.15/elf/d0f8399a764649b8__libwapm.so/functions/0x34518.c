// 功能：实现 WebRtcNs_set_feature_extraction_parameters：设置、写入或发送数据；调用 VectorSignedToFloat，读写参数对象字段。
// 名称：WebRtcNs_set_feature_extraction_parameters
// 地址：0x34518
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcNs_set_feature_extraction_parameters(int param_1)

{
  undefined4 uVar1;
  uint in_fpscr;
  double dVar2;

  *(undefined4 *)(param_1 + 0x2e5c) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x2e60) = 0x3d4ccccd;
  *(undefined4 *)(param_1 + 0x2e64) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x2e68) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2e6c) = 0x3f99999a;
  *(undefined4 *)(param_1 + 0x2e70) = 0x3f666666;
  *(undefined4 *)(param_1 + 0x2e74) = 0x3f19999a;
  *(undefined4 *)(param_1 + 0x2e78) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x2e7c) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x2e80) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x2e84) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x2e88) = 0x3d4ccccd;
  *(undefined4 *)(param_1 + 0x2e8c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2e90) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x2e94) = 0x3f733333;
  *(undefined4 *)(param_1 + 0x2e98) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x2e9c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2ea0) = 0x3e23d70a;
  dVar2 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x23ec),(byte)(in_fpscr >> 0x16) & 3
                                     );
  uVar1 = (undefined4)(longlong)(dVar2 * 0.3);
  *(undefined4 *)(param_1 + 0x2ea4) = uVar1;
  *(undefined4 *)(param_1 + 0x2ea8) = uVar1;
  return;
}
