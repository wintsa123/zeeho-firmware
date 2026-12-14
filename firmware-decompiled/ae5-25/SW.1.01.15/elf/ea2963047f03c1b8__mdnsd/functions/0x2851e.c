// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN_00027434、FUN_0002850c、FUN_00027b68、FUN_00011e5e，使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，并访问全局量 LAB_00028664，按多分支选择处理路径。
// 名称：FUN_0002851e
// 地址：0x2851e
// 组件：mdnsd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002868e) */

uint FUN_0002851e(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *__dest;
  byte *__dest_00;
  uint uVar6;
  size_t __n;
  bool bVar7;
  byte abStack_484 [16];
  undefined1 auStack_474 [92];
  byte local_418 [1024];

  uVar3 = 0;
  uVar4 = 0;
  do {
    uVar6 = (uint)*param_2;
    if (uVar6 == 0) {
      if (uVar3 != 0) {
LAB_00028664:
        return 0xffffffff;
      }
LAB_000285f4:
      if ((int)uVar4 < 0x41) {
        pbVar2 = local_418;
        __n = uVar4;
      }
      else {
        pbVar2 = abStack_484;
        FUN_00027434(auStack_474);
        FUN_0002850c(auStack_474,local_418,uVar4);
        FUN_00027b68(abStack_484,auStack_474);
        __n = 0x10;
      }
      __dest_00 = (byte *)(param_1 + 0x14d6);
      __dest = (byte *)(param_1 + 0x1516);
      FUN_00011e5e(__dest_00,0x40);
      FUN_00011e5e(__dest,0x40);
      memcpy(__dest_00,pbVar2,__n);
      memcpy(__dest,pbVar2,__n);
      do {
        pbVar2 = __dest_00 + 1;
        *__dest_00 = *__dest_00 ^ 0x36;
        __dest_00[0x40] = __dest_00[0x40] ^ 0x5c;
        __dest_00 = pbVar2;
      } while (pbVar2 != __dest);
      return uVar4;
    }
    uVar5 = uVar4;
    if ((4 < uVar6 - 9) && (uVar6 != 0x20)) {
      if (uVar6 == 0x3d) {
        uVar6 = (uint)param_2[1];
        pbVar2 = param_2 + 2;
        if (uVar3 == 2) {
          while( true ) {
            if (uVar6 == 0) {
              return 0xffffffff;
            }
            if ((4 < uVar6 - 9) && (uVar6 != 0x20)) break;
            uVar6 = (uint)*pbVar2;
            pbVar2 = pbVar2 + 1;
          }
          bVar7 = uVar6 == 0x3d;
          goto LAB_000285e2;
        }
        if (uVar3 < 3) {
          return 0xffffffff;
        }
        if (uVar3 == 3) {
          while (uVar6 != 0) {
            if (4 < uVar6 - 9) {
              bVar7 = uVar6 == 0x20;
LAB_000285e2:
              if (!bVar7) {
                return 0xffffffff;
              }
            }
            uVar6 = (uint)*pbVar2;
            pbVar2 = pbVar2 + 1;
          }
          if (local_418[uVar4] != 0) {
            return 0xffffffff;
          }
        }
        goto LAB_000285f4;
      }
      pbVar2 = (byte *)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
      while( true ) {
        bVar1 = *pbVar2;
        if (uVar6 == bVar1) break;
        pbVar2 = pbVar2 + 1;
        if (bVar1 == 0) {
          return 0xffffffff;
        }
      }
      switch(uVar3) {
      case 0:
        if (0x3ff < (int)uVar4) {
          return 0xffffffff;
        }
        uVar3 = 1;
        local_418[uVar4] = ((char)pbVar2 + -0x79) * '\x04';
        break;
      case 1:
        uVar5 = uVar4 + 1;
        if (0x3ff < uVar5) {
          return 0xffffffff;
        }
        local_418[uVar4] = local_418[uVar4] | (byte)((int)(pbVar2 + -0x47279) >> 4);
        local_418[uVar4 + 1] = (char)(pbVar2 + -0x47279) * '\x10';
        uVar3 = 2;
        break;
      case 2:
        uVar5 = uVar4 + 1;
        if (0x3ff < uVar5) {
          return 0xffffffff;
        }
        local_418[uVar4] = local_418[uVar4] | (byte)((int)(pbVar2 + -0x47279) >> 2);
        local_418[uVar4 + 1] = (char)(pbVar2 + -0x47279) * '@';
        uVar3 = 3;
        break;
      case 3:
        if (0x3ff < (int)uVar4) {
          return 0xffffffff;
        }
        uVar3 = 0;
        local_418[uVar4] = (char)pbVar2 + 0x87U | local_418[uVar4];
        uVar5 = uVar4 + 1;
        break;
      default:
        goto LAB_00028664;
      }
    }
    param_2 = param_2 + 1;
    uVar4 = uVar5;
  } while( true );
}
