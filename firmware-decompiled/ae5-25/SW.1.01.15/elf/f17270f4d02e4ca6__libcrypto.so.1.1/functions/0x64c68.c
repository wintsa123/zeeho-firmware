// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00171a78、DAT_00172278，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00064c68
// 地址：0x64c68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00064c68(byte *param_1,undefined1 *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int local_3c;
  uint *local_38;

  if ((param_1 != (byte *)0x0 && (param_2 != (undefined1 *)0x0 && param_3 != (uint *)0x0)) &&
     (uVar3 = param_3[0x44], (uVar3 & 0xfffffffd) == 0xc || uVar3 == 0x10)) {
    local_38 = param_3 + 8;
    uVar8 = (uint)param_1[7] ^ param_3[1] ^ (uint)param_1[4] << 0x18;
    uVar9 = uVar8 ^ (uint)param_1[5] << 0x10;
    uVar10 = uVar9 ^ (uint)param_1[6] << 8;
    uVar11 = (uint)param_1[0xb] ^ param_3[2] ^ (uint)param_1[8] << 0x18;
    uVar12 = uVar11 ^ (uint)param_1[9] << 0x10;
    uVar2 = (uint)param_1[0xf] ^ param_3[3] ^ (uint)param_1[0xc] << 0x18;
    uVar13 = uVar12 ^ (uint)param_1[10] << 8;
    uVar4 = (uint)param_1[3] ^ *param_3 ^ (uint)*param_1 << 0x18;
    uVar5 = uVar4 ^ (uint)param_1[1] << 0x10;
    uVar1 = uVar5 ^ (uint)param_1[2] << 8;
    uVar6 = uVar2 ^ (uint)param_1[0xd] << 0x10;
    uVar7 = uVar6 ^ (uint)param_1[0xe] << 8;
    uVar11 = *(uint *)(&DAT_00171a78 + ((uVar13 & 0xffff) >> 8) * 4) ^
             *(uint *)(&DAT_00172278 + (uVar12 & 0xff) * 4) ^
             *(uint *)(&DAT_00171e78 + (uVar11 >> 0x18) * 4) ^
             *(uint *)(&DAT_00172678 + ((uVar13 & 0xffffff) >> 0x10) * 4);
    uVar8 = *(uint *)(&DAT_00171a78 + ((uVar10 & 0xffff) >> 8) * 4) ^
            *(uint *)(&DAT_00171e78 + (uVar8 >> 0x18) * 4) ^
            *(uint *)(&DAT_00172278 + (uVar9 & 0xff) * 4) ^
            *(uint *)(&DAT_00172678 + ((uVar10 & 0xffffff) >> 0x10) * 4) ^ uVar11;
    uVar4 = *(uint *)(&DAT_00171e78 + (uVar4 >> 0x18) * 4) ^
            *(uint *)(&DAT_00172278 + (uVar5 & 0xff) * 4) ^
            *(uint *)(&DAT_00172678 + ((uVar1 & 0xffffff) >> 0x10) * 4) ^
            *(uint *)(&DAT_00171a78 + ((uVar1 & 0xffff) >> 8) * 4) ^ uVar8;
    uVar1 = *(uint *)(&DAT_00171a78 + ((uVar7 & 0xffff) >> 8) * 4) ^
            *(uint *)(&DAT_00171e78 + (uVar2 >> 0x18) * 4) ^
            *(uint *)(&DAT_00172278 + (uVar6 & 0xff) * 4) ^
            *(uint *)(&DAT_00172678 + ((uVar7 & 0xffffff) >> 0x10) * 4);
    uVar5 = uVar1 ^ uVar8;
    uVar2 = uVar11 ^ uVar1 ^ uVar4;
    uVar1 = uVar2 >> 0x10 | uVar2 << 0x10;
    uVar2 = (((uVar8 ^ uVar2) & 0xff00ff) << 8 | (uVar8 ^ uVar2) >> 8 & 0xff00ff) ^ uVar1;
    uVar5 = (uVar5 >> 0x18 | uVar5 << 0x18) ^ (uVar5 & 0xff00) << 8 ^ uVar5 >> 8 & 0xff00;
    uVar4 = uVar4 ^ uVar2;
    uVar8 = uVar1 ^ uVar5 ^ uVar4;
    uVar4 = uVar4 ^ param_3[4];
    local_3c = uVar3 - 2;
    uVar1 = uVar2 ^ uVar5 ^ param_3[7];
    uVar2 = uVar8 ^ param_3[5] ^ uVar2;
    uVar8 = uVar8 ^ param_3[6];
    if (local_3c != 0) {
      param_3 = param_3 + 0x10;
      do {
        uVar8 = *(uint *)(&DAT_00171e78 + ((uVar8 & 0xffff) >> 8) * 4) ^
                *(uint *)(&DAT_00171a78 + (uVar8 >> 0x18) * 4) ^
                *(uint *)(&DAT_00172678 + (uVar8 & 0xff) * 4) ^
                *(uint *)(&DAT_00172278 + ((uVar8 & 0xffffff) >> 0x10) * 4);
        uVar2 = *(uint *)(&DAT_00171e78 + ((uVar2 & 0xffff) >> 8) * 4) ^
                *(uint *)(&DAT_00171a78 + (uVar2 >> 0x18) * 4) ^
                *(uint *)(&DAT_00172678 + (uVar2 & 0xff) * 4) ^
                *(uint *)(&DAT_00172278 + ((uVar2 & 0xffffff) >> 0x10) * 4) ^ uVar8;
        uVar1 = *(uint *)(&DAT_00171e78 + ((uVar1 & 0xffff) >> 8) * 4) ^
                *(uint *)(&DAT_00171a78 + (uVar1 >> 0x18) * 4) ^
                *(uint *)(&DAT_00172678 + (uVar1 & 0xff) * 4) ^
                *(uint *)(&DAT_00172278 + ((uVar1 & 0xffffff) >> 0x10) * 4);
        uVar4 = *(uint *)(&DAT_00172678 + (uVar4 & 0xff) * 4) ^
                *(uint *)(&DAT_00171a78 + (uVar4 >> 0x18) * 4) ^
                *(uint *)(&DAT_00172278 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
                *(uint *)(&DAT_00171e78 + ((uVar4 & 0xffff) >> 8) * 4) ^ uVar2;
        uVar8 = uVar8 ^ uVar1 ^ uVar4;
        uVar1 = uVar1 ^ uVar2;
        uVar2 = uVar2 ^ uVar8;
        uVar2 = uVar2 >> 8 & 0xff00 ^
                (uVar2 >> 0x18 | uVar2 << 0x18) ^ uVar8 ^ (uVar2 & 0xff00) << 8;
        uVar5 = (uVar1 & 0xff00ff) << 8 | uVar1 >> 8 & 0xff00ff;
        uVar4 = uVar2 ^ (uVar4 >> 0x10 | uVar4 << 0x10);
        uVar1 = uVar8 ^ uVar5 ^ uVar4;
        uVar8 = uVar1 ^ uVar2 ^ param_3[-7];
        uVar1 = uVar1 ^ param_3[-6];
        uVar2 = uVar2 ^ uVar5 ^ param_3[-5];
        uVar4 = uVar4 ^ param_3[-8];
        uVar1 = *(uint *)(&DAT_00171a78 + ((uVar1 & 0xffff) >> 8) * 4) ^
                *(uint *)(&DAT_00171e78 + (uVar1 >> 0x18) * 4) ^
                *(uint *)(&DAT_00172278 + (uVar1 & 0xff) * 4) ^
                *(uint *)(&DAT_00172678 + ((uVar1 & 0xffffff) >> 0x10) * 4);
        uVar5 = *(uint *)(&DAT_00171a78 + ((uVar8 & 0xffff) >> 8) * 4) ^
                *(uint *)(&DAT_00172278 + (uVar8 & 0xff) * 4) ^
                *(uint *)(&DAT_00171e78 + (uVar8 >> 0x18) * 4) ^
                *(uint *)(&DAT_00172678 + ((uVar8 & 0xffffff) >> 0x10) * 4) ^ uVar1;
        uVar4 = *(uint *)(&DAT_00171a78 + ((uVar4 & 0xffff) >> 8) * 4) ^
                *(uint *)(&DAT_00171e78 + (uVar4 >> 0x18) * 4) ^
                *(uint *)(&DAT_00172278 + (uVar4 & 0xff) * 4) ^
                *(uint *)(&DAT_00172678 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^ uVar5;
        uVar2 = *(uint *)(&DAT_00171e78 + (uVar2 >> 0x18) * 4) ^
                *(uint *)(&DAT_00172278 + (uVar2 & 0xff) * 4) ^
                *(uint *)(&DAT_00172678 + ((uVar2 & 0xffffff) >> 0x10) * 4) ^
                *(uint *)(&DAT_00171a78 + ((uVar2 & 0xffff) >> 8) * 4);
        uVar8 = uVar2 ^ uVar5;
        uVar2 = uVar1 ^ uVar2 ^ uVar4;
        uVar1 = uVar2 >> 0x10 | uVar2 << 0x10;
        uVar5 = (((uVar5 ^ uVar2) & 0xff00ff) << 8 | (uVar5 ^ uVar2) >> 8 & 0xff00ff) ^ uVar1;
        uVar2 = (uVar8 >> 0x18 | uVar8 << 0x18) ^ (uVar8 & 0xff00) << 8 ^ uVar8 >> 8 & 0xff00;
        uVar4 = uVar4 ^ uVar5;
        uVar8 = uVar1 ^ uVar2 ^ uVar4;
        local_3c = local_3c + -2;
        uVar1 = uVar5 ^ param_3[-1] ^ uVar2;
        uVar4 = uVar4 ^ param_3[-4];
        uVar2 = uVar8 ^ uVar5 ^ param_3[-3];
        uVar8 = uVar8 ^ param_3[-2];
        param_3 = param_3 + 8;
      } while (local_3c != 0);
      local_38 = local_38 + ((uVar3 - 4 >> 1) + 1) * 8;
    }
    uVar8 = ((*(uint *)(&DAT_00171e78 + ((uVar8 & 0xffff) >> 8) * 4) & 0xff) << 8 |
             (uint)(byte)(&DAT_00172678)[(uVar8 & 0xff) * 4] |
             *(int *)(&DAT_00171a78 + (uVar8 >> 0x18) * 4) << 0x18 |
            (*(uint *)(&DAT_00172278 + ((uVar8 & 0xffffff) >> 0x10) * 4) & 0xff00) << 8) ^
            local_38[2];
    uVar5 = ((uint)(byte)(&DAT_00172678)[(uVar1 & 0xff) * 4] |
             *(int *)(&DAT_00171a78 + (uVar1 >> 0x18) * 4) << 0x18 |
             (*(uint *)(&DAT_00171e78 + ((uVar1 & 0xffff) >> 8) * 4) & 0xff) << 8 |
            (*(uint *)(&DAT_00172278 + ((uVar1 & 0xffffff) >> 0x10) * 4) & 0xff00) << 8) ^
            local_38[3];
    uVar3 = ((uint)(byte)(&DAT_00172678)[(uVar4 & 0xff) * 4] |
             *(int *)(&DAT_00171a78 + (uVar4 >> 0x18) * 4) << 0x18 |
             (*(uint *)(&DAT_00171e78 + ((uVar4 & 0xffff) >> 8) * 4) & 0xff) << 8 |
            (*(uint *)(&DAT_00172278 + ((uVar4 & 0xffffff) >> 0x10) * 4) & 0xff00) << 8) ^ *local_38
    ;
    uVar1 = local_38[1] ^
            ((*(uint *)(&DAT_00171e78 + ((uVar2 & 0xffff) >> 8) * 4) & 0xff) << 8 |
             (uint)(byte)(&DAT_00172678)[(uVar2 & 0xff) * 4] |
             *(int *)(&DAT_00171a78 + (uVar2 >> 0x18) * 4) << 0x18 |
            (*(uint *)(&DAT_00172278 + ((uVar2 & 0xffffff) >> 0x10) * 4) & 0xff00) << 8);
    param_2[3] = (char)uVar3;
    *param_2 = (char)(uVar3 >> 0x18);
    param_2[7] = (char)uVar1;
    param_2[0xb] = (char)uVar8;
    param_2[2] = (char)(uVar3 >> 8);
    param_2[4] = (char)(uVar1 >> 0x18);
    param_2[5] = (char)(uVar1 >> 0x10);
    param_2[8] = (char)(uVar8 >> 0x18);
    param_2[9] = (char)(uVar8 >> 0x10);
    param_2[1] = (char)(uVar3 >> 0x10);
    param_2[6] = (char)(uVar1 >> 8);
    param_2[10] = (char)(uVar8 >> 8);
    param_2[0xc] = (char)(uVar5 >> 0x18);
    param_2[0xf] = (char)uVar5;
    param_2[0xd] = (char)(uVar5 >> 0x10);
    param_2[0xe] = (char)(uVar5 >> 8);
  }
  return;
}
