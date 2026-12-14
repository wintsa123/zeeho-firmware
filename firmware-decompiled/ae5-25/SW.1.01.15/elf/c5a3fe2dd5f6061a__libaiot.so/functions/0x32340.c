// 功能：实现 mbedtls_sha512_update_ret：设置、写入或发送数据；调用 VectorShiftRight、CARRY4、memcpy、mbedtls_internal_sha512_process，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_sha512_update_ret
// 地址：0x32340
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_sha512_update_ret(uint *param_1,void *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;

  if (param_3 != 0) {
    uVar4 = *param_1;
    uVar5 = param_1[1];
    uVar7 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
    uVar3 = uVar4 & 0x7f;
    uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
    uVar6 = (uint)uVar7;
    *param_1 = uVar4 + uVar6;
    param_1[1] = uVar5 + uVar2 + CARRY4(uVar4,uVar6);
    if (CARRY4(uVar5,uVar2) || CARRY4(uVar5 + uVar2,(uint)CARRY4(uVar4,uVar6))) {
      uVar2 = param_1[2];
      param_1[2] = uVar2 + 1;
      param_1[3] = param_1[3] + (uint)(0xfffffffe < uVar2);
    }
    uVar2 = param_3;
    if ((uVar3 != 0) && (uVar4 = 0x80 - uVar3, uVar4 <= param_3)) {
      memcpy((void *)((int)(param_1 + 0x14) + uVar3),param_2,uVar4);
      iVar1 = mbedtls_internal_sha512_process(param_1,param_1 + 0x14);
      if (iVar1 != 0) {
        return iVar1;
      }
      param_2 = (void *)((int)param_2 + uVar4);
      param_3 = (param_3 - 0x80) + uVar3;
      uVar3 = 0;
      uVar2 = param_3;
    }
    for (; 0x7f < param_3; param_3 = param_3 - 0x80) {
      iVar1 = mbedtls_internal_sha512_process(param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    if (param_3 != 0) {
      memcpy((void *)((int)param_1 + uVar3 + 0x50),(void *)((int)param_2 + (uVar2 - param_3)),
             param_3);
    }
  }
  return 0;
}
