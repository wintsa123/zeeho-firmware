// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、software_udf、LZCOUNT、FUN_002c1114，操作全局量 DAT_004e9d98，根据条件分支处理，包含循环遍历。
// 名称：FUN_002c142c
// 地址：0x2c142c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_002c142c(int param_1,int param_2,undefined8 *param_3,int param_4,int param_5,int param_6,
                int param_7,int param_8,undefined4 param_9,undefined4 param_10)

{
  code *pcVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  void *__s;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 *local_3c;
  int local_38;
  uint local_34;
  int local_30;
  uint local_2c;

  __s = (void *)(param_2 + 0x20);
  memset(__s,0,0x1000);
  iVar5 = param_8 * param_7;
  if (0x7ffffff7 < (uint)(param_4 << 3)) {
    local_3c = (undefined8 *)0x0;
    local_30 = 0;
    local_38 = 0;
    local_34 = 0;
    local_2c = 8;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x2c16e0);
    (*pcVar1)();
  }
  local_30 = param_4 * 8;
  uVar14 = (uint)*param_3;
  local_2c = local_30 + 8;
  local_38 = (int)param_3 + (local_30 >> 3);
  uVar7 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
          uVar14 >> 0x18;
  iVar10 = LZCOUNT(uVar7 | 1);
  if (iVar10 == 0) {
    uVar7 = (uVar14 << 0x18 & 0x7fffffff) >> 0x1a;
    local_34 = 6;
  }
  else {
    local_34 = iVar10 * 2 + 6;
    uVar7 = (uVar7 >> (iVar10 * -2 + 0x1aU & 0xff)) - 0x20;
    if (local_2c <= local_34) {
      local_34 = local_2c;
    }
  }
  uVar11 = (ushort)((int)(uVar7 << 0x1f) >> 0x1f) ^ (ushort)(uVar7 >> 1);
  *(ushort *)(param_2 + 0x20) = uVar11;
  if (1 < iVar5) {
    param_2 = param_2 + 0x120;
    iVar10 = 1;
    uVar7 = 3;
    do {
      uVar14 = (int)uVar7 >> 0x1f;
      uVar15 = *(undefined8 *)((int)param_3 + (local_34 >> 3));
      uVar8 = -(local_34 & 7) + 0x20;
      uVar7 = (uVar7 ^ uVar14) - uVar14 & 0xffff;
      uVar12 = (uint)((ulonglong)uVar15 >> 0x20);
      uVar13 = (uint)uVar15;
      if (2 < uVar7) {
        uVar7 = 3;
      }
      bVar2 = (&DAT_004e9d98)[uVar7];
      uVar7 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
              uVar13 >> 0x18;
      uVar13 = (uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
               uVar12 >> 0x18) >> (uVar8 & 0xff) | uVar7 << (0x20 - uVar8 & 0xff) |
               uVar7 >> (-(local_34 & 7) & 0xff);
      uVar12 = (bVar2 & 3) + 1;
      uVar7 = LZCOUNT(uVar13 | 1);
      uVar8 = (uint)(bVar2 >> 5);
      if (uVar7 < uVar12) {
        if (uVar8 == 0) {
          local_34 = local_34 + 1 + uVar7;
          if (local_2c <= local_34) {
            local_34 = local_2c;
          }
        }
        else {
          local_34 = uVar8 + local_34 + uVar7 + 1;
          if (local_2c <= local_34) {
            local_34 = local_2c;
          }
          uVar7 = ((uVar13 << uVar7 + 1) >> (0x20 - uVar8 & 0xff)) + (uVar7 << uVar8);
        }
      }
      else {
        uVar6 = (bVar2 & 0x1f) >> 2;
        iVar9 = (uVar6 + uVar7 * 2 + 1) - uVar12;
        local_34 = local_34 + iVar9;
        if (local_2c <= local_34) {
          local_34 = local_2c;
        }
        uVar7 = ((uVar12 << uVar8) - (1 << uVar6)) + (uVar13 >> (0x20U - iVar9 & 0xff));
      }
      iVar10 = iVar10 + 1;
      uVar4 = (ushort)((int)((uVar7 ^ uVar14) << 0x1f) >> 0x1f);
      sVar3 = (uVar4 ^ (ushort)(uVar7 + 1 >> 1)) - uVar4;
      uVar11 = uVar11 + sVar3;
      uVar7 = (uint)sVar3;
      *(ushort *)(param_2 + -0x80) = uVar11;
      param_2 = param_2 + 0x80;
    } while (iVar5 != iVar10);
  }
  local_3c = param_3;
  iVar5 = FUN_002c1114(&local_3c,__s,iVar5,param_9,param_1 + 0x50);
  if (-1 < iVar5) {
    if (0 < param_7) {
      iVar5 = param_6 * 8;
      if (2 < param_8) {
        iVar10 = 0;
        do {
          iVar10 = iVar10 + 1;
          (**(code **)(param_1 + 0x44))(param_5,param_6,__s,param_10);
          (**(code **)(param_1 + 0x44))(iVar5 + param_5,param_6,(int)__s + 0x80,param_10);
          (**(code **)(param_1 + 0x44))(param_5 + 0x10,param_6,(int)__s + 0x100,param_10);
          iVar9 = (int)__s + 0x180;
          __s = (void *)((int)__s + 0x200);
          (**(code **)(param_1 + 0x44))(iVar5 + 0x10 + param_5,param_6,iVar9,param_10);
          param_5 = param_5 + param_8 * 8;
        } while (param_7 != iVar10);
        return 0;
      }
      iVar10 = 0;
      do {
        iVar10 = iVar10 + 1;
        (**(code **)(param_1 + 0x44))(param_5,param_6,__s,param_10);
        iVar9 = (int)__s + 0x80;
        __s = (void *)((int)__s + 0x100);
        (**(code **)(param_1 + 0x44))(iVar5 + param_5,param_6,iVar9,param_10);
        param_5 = param_5 + param_8 * 8;
      } while (param_7 != iVar10);
    }
    iVar5 = 0;
  }
  return iVar5;
}
