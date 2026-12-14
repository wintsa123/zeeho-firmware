// 功能：实现 mbedtls_asn1_get_len：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，使用常量 0xffffffa0、0xffffff9c，返回处理结果。
// 名称：mbedtls_asn1_get_len
// 地址：0x1ec5c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_asn1_get_len(int *param_1,int param_2,uint *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;

  pbVar1 = (byte *)*param_1;
  iVar4 = param_2 - (int)pbVar1;
  if (iVar4 < 1) {
    return 0xffffffa0;
  }
  if ((char)*pbVar1 < '\0') {
    switch(*pbVar1 & 0x7f) {
    case 1:
      if (iVar4 == 1) {
        return 0xffffffa0;
      }
      pbVar2 = pbVar1 + 2;
      *param_3 = (uint)pbVar1[1];
      break;
    case 2:
      if (iVar4 < 3) {
        return 0xffffffa0;
      }
      pbVar2 = pbVar1 + 3;
      *param_3 = (*(ushort *)(pbVar1 + 1) & 0xff) << 8 | (uint)(*(ushort *)(pbVar1 + 1) >> 8);
      break;
    case 3:
      if (iVar4 < 4) {
        return 0xffffffa0;
      }
      pbVar2 = pbVar1 + 4;
      *param_3 = (uint)pbVar1[2] << 8 | (uint)pbVar1[1] << 0x10 | (uint)pbVar1[3];
      break;
    case 4:
      if (iVar4 < 5) {
        return 0xffffffa0;
      }
      uVar3 = *(uint *)(pbVar1 + 1);
      pbVar2 = pbVar1 + 5;
      *param_3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18;
      break;
    default:
      return 0xffffff9c;
    }
    *param_1 = (int)pbVar2;
  }
  else {
    *param_1 = (int)(pbVar1 + 1);
    *param_3 = (uint)*pbVar1;
  }
  if ((uint)(param_2 - *param_1) < *param_3) {
    return 0xffffffa0;
  }
  return 0;
}
