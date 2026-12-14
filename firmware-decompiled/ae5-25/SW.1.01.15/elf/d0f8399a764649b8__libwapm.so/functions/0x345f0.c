// 功能：实现 WebRtcNs_set_policy_core：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x1fdc、0x1fd8、0x1fe0，返回处理结果。
// 名称：WebRtcNs_set_policy_core
// 地址：0x345f0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcNs_set_policy_core(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if (param_2 < 4) {
    *(uint *)(param_1 + 0x1c) = param_2;
    puVar3 = (undefined4 *)(param_1 + 0x1fdc);
    puVar2 = (undefined4 *)(param_1 + 0x1fd8);
    puVar4 = (undefined4 *)(param_1 + 0x1fe0);
    if (param_2 == 0) {
      *puVar2 = 0x3f800000;
      *puVar3 = 0x3f000000;
      *puVar4 = 0;
      uVar1 = 0;
    }
    else {
      if (param_2 == 1) {
        *puVar2 = 0x3f800000;
        *puVar3 = 0x3e800000;
        *puVar4 = 1;
      }
      else {
        if (param_2 == 2) {
          *puVar2 = 0x3f8ccccd;
          uVar1 = 0x3e000000;
        }
        else {
          *puVar2 = 0x3fa00000;
          uVar1 = 0x3db851ec;
        }
        *puVar3 = uVar1;
        *puVar4 = 1;
      }
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
