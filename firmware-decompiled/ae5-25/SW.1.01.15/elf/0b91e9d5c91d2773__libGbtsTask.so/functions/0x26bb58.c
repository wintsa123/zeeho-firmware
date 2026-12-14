// 功能：实现 sm_sign_block：转换、编码或序列化数据；调用 memcpy_pack128、CsrBtMemCpyPack、sm_xor_128、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sm_sign_block
// 地址：0x26bb58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_sign_block(int param_1,int param_2,ushort *param_3,undefined4 param_4)

{
  short sVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort local_3c [8];
  int local_2c;

  iVar5 = *(int *)(param_1 + 0x18);
  uVar6 = (uint)*(ushort *)(param_1 + 0x14) - param_2;
  uVar7 = uVar6 & 0xffff;
  local_2c = __stack_chk_guard;
  if (uVar7 < 0x11) {
    sVar1 = 0;
    puVar4 = param_3;
    do {
      uVar2 = sVar1 + *puVar4 * 2;
      sVar1 = -((short)*puVar4 >> 0xf);
      puVar3 = puVar4 + 1;
      *puVar4 = uVar2;
      puVar4 = puVar3;
    } while (param_3 + 8 != puVar3);
    if (sVar1 != 0) {
      *param_3 = *param_3 ^ 0x87;
    }
    if (uVar7 == 0x10) {
      memcpy_pack128(local_3c);
    }
    else {
      sVar1 = 0;
      puVar4 = param_3;
      do {
        uVar2 = sVar1 + *puVar4 * 2;
        sVar1 = -((short)*puVar4 >> 0xf);
        puVar3 = puVar4 + 1;
        *puVar4 = uVar2;
        puVar4 = puVar3;
      } while (param_3 + 8 != puVar3);
      if (sVar1 != 0) {
        *param_3 = *param_3 ^ 0x87;
      }
      uVar7 = uVar7 >> 1;
      uVar6 = uVar6 & 1;
      local_3c[0] = 0;
      local_3c[1] = 0;
      local_3c[2] = 0;
      local_3c[3] = 0;
      local_3c[4] = 0;
      local_3c[5] = 0;
      local_3c[6] = 0;
      local_3c[7] = 0;
      CsrBtMemCpyPack(local_3c + (8 - uVar7),iVar5 + param_2 + uVar6,uVar7);
      uVar2 = 0x8000;
      if (uVar6 != 0) {
        uVar2 = (ushort)*(byte *)(iVar5 + param_2) << 8 | 0x80;
      }
      local_3c[7 - uVar7] = uVar2;
    }
    sm_xor_128(local_3c,param_3,local_3c);
  }
  else {
    memcpy_pack128(local_3c);
  }
  sm_xor_128(param_4,local_3c,param_4);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
