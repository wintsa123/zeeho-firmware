// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、memcpy，操作全局量 LAB_000bc8f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000bc814
// 地址：0xbc814
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000bc814(int *param_1,int param_2,int param_3,int param_4)

{
  size_t __n;
  ushort *puVar1;
  byte *__src;
  ushort *puVar2;
  byte *pbVar3;
  void *__s;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  uint local_2c;

  puVar4 = (ushort *)*param_1;
  puVar1 = (ushort *)param_1[1];
  if ((int)puVar1 - (int)puVar4 < 2) {
    if (0 < param_4) {
      return 0;
    }
  }
  else {
    *param_1 = (int)(puVar4 + 1);
    uVar6 = (uint)*puVar4;
    if ((int)uVar6 < param_4) {
      if ((int)puVar1 - (int)(puVar4 + 1) < 2) {
        return 0;
      }
      puVar2 = puVar4 + 2;
      *param_1 = (int)puVar2;
      local_2c = (uint)puVar4[1];
      if ((int)(uVar6 + local_2c) <= param_4) {
        __s = (void *)(param_3 * uVar6 + param_2);
        if (local_2c == 0) {
          return 0;
        }
        while (local_2c = local_2c - 1, puVar2 != puVar1) {
          pbVar3 = (byte *)((int)puVar2 + 1);
          *param_1 = (int)pbVar3;
          pvVar8 = (void *)((int)__s + param_3);
          if ((byte)*puVar2 != 0) {
            iVar7 = (byte)*puVar2 - 2;
            do {
              uVar6 = (int)pvVar8 - (int)__s;
              if ((int)puVar1 - (int)pbVar3 < 1) {
                if (uVar6 == 0) {
                  return 0xbebbb1b7;
                }
LAB_000bc8f8:
                if ((int)uVar6 < 0) {
                  return 0xbebbb1b7;
                }
              }
              else {
                if (uVar6 <= *pbVar3) {
                  return 0xbebbb1b7;
                }
                *param_1 = (int)(pbVar3 + 1);
                __s = (void *)((int)__s + (uint)*pbVar3);
                uVar6 = (int)pvVar8 - (int)__s;
                if ((int)puVar1 - (int)(pbVar3 + 1) < 1) goto LAB_000bc8f8;
                __src = pbVar3 + 2;
                *param_1 = (int)__src;
                uVar5 = (uint)(char)pbVar3[1];
                if ((int)uVar5 < 0) {
                  __n = -uVar5;
                  if (-uVar6 != uVar5 && (int)uVar6 <= (int)__n) {
                    return 0xbebbb1b7;
                  }
                  if ((int)puVar1 - (int)__src < 1) {
                    uVar6 = 0;
                  }
                  else {
                    *param_1 = (int)(pbVar3 + 3);
                    uVar6 = (uint)pbVar3[2];
                  }
                  memset(__s,uVar6,__n);
                  __s = (void *)((int)__s + __n);
                }
                else {
                  if ((int)uVar6 < (int)uVar5) {
                    return 0xbebbb1b7;
                  }
                  uVar9 = (int)puVar1 - (int)__src;
                  uVar6 = uVar5;
                  if (uVar9 <= uVar5) {
                    uVar6 = uVar9;
                  }
                  memcpy(__s,__src,uVar6);
                  *param_1 = *param_1 + uVar6;
                  if (uVar9 < uVar5) {
                    return 0xbebbb1b7;
                  }
                  __s = (void *)((int)__s + uVar5);
                }
              }
              if (iVar7 == -1) break;
              pbVar3 = (byte *)*param_1;
              puVar1 = (ushort *)param_1[1];
              iVar7 = iVar7 + -1;
            } while( true );
          }
          if (local_2c == 0) {
            return 0;
          }
          puVar1 = (ushort *)param_1[1];
          __s = pvVar8;
          puVar2 = (ushort *)*param_1;
        }
      }
    }
  }
  return 0xbebbb1b7;
}
