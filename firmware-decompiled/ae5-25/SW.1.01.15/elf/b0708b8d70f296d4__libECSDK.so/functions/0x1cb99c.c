// 功能：实现 RSA_X931_hash_id：处理相关业务逻辑；根据条件分支处理，使用常量 0x2a0、0x2a1、0x2a2，返回处理结果。
// 名称：RSA_X931_hash_id
// 地址：0x1cb99c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_X931_hash_id(int nid)

{
  if (nid == 0x2a0) {
    return 0x34;
  }
  if (nid < 0x2a1) {
    if (nid == 0x40) {
      return 0x33;
    }
  }
  else {
    if (nid == 0x2a1) {
      return 0x36;
    }
    if (nid == 0x2a2) {
      return 0x35;
    }
  }
  return -1;
}
