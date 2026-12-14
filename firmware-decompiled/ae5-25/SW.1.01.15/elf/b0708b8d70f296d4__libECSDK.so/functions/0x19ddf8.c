// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，使用字符串 "0123456789ABCDEF"，并访问全局量 DAT_002cf788，根据条件分支处理。
// 名称：FUN_0019ddf8
// 地址：0x19ddf8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0019ddf8(void *param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  size_t __n;
  int iVar7;
  uint uVar8;
  int iVar9;
  char cStack_2d;
  undefined4 local_2c;

  uVar4 = *(uint *)(param_4 + 0x60);
  uVar8 = *(uint *)(param_4 + 100);
  if (uVar8 <= uVar4) {
    return 0;
  }
  iVar7 = 0;
  do {
    iVar9 = param_4 + uVar4;
    bVar1 = *(byte *)(iVar9 + 0x68);
    uVar6 = (uint)bVar1;
    cVar2 = (&DAT_002cf788)[uVar6];
    uVar3 = CONCAT11(local_2c._3_1_,"0123456789ABCDEF"[uVar6 & 0xf]);
    local_2c._0_2_ = CONCAT11("0123456789ABCDEF"[bVar1 >> 4],bVar1);
    local_2c = (char *)CONCAT22(uVar3,(undefined2)local_2c);
    if (cVar2 == '\x02') {
      if (uVar4 + 1 < uVar8) {
        if (uVar8 < uVar4 + 3) {
          if (param_3 == 0) {
            return iVar7;
          }
          goto LAB_0019dee4;
        }
      }
      else {
        if (param_3 != 0) goto LAB_0019deaa;
        if (uVar8 < uVar4 + 3) {
          return iVar7;
        }
      }
      if ((&DAT_002cf788)[*(byte *)(uVar4 + 1 + param_4 + 0x68)] == '\x03') {
        if ((&DAT_002cf788)[*(byte *)(iVar9 + 0x6a)] == '\x04') goto LAB_0019deaa;
        __n = 1;
      }
      else {
LAB_0019dee4:
        __n = 1;
      }
LAB_0019deb4:
      if (uVar6 == 10) {
LAB_0019de2c:
        iVar9 = 1;
        goto LAB_0019de30;
      }
      uVar6 = *(int *)(param_4 + 0x5c) + __n;
      if (uVar6 < 0x4d) {
        if (uVar6 == 0x4c) {
          if (uVar4 + 1 < uVar8) {
            if (uVar8 < uVar4 + 3) {
              if (param_3 == 0) {
                return iVar7;
              }
              goto LAB_0019deca;
            }
          }
          else {
            if (param_3 != 0) goto LAB_0019de2c;
            if (uVar8 < uVar4 + 3) {
              return iVar7;
            }
          }
          if (((&DAT_002cf788)[*(byte *)(uVar4 + 1 + param_4 + 0x68)] != '\x03') ||
             ((&DAT_002cf788)[*(byte *)(iVar9 + 0x6a)] != '\x04')) goto LAB_0019deca;
        }
        goto LAB_0019de2c;
      }
LAB_0019deca:
      local_2c = "asic_fileIcE9showmanycEv";
      iVar9 = 0;
      __n = 3;
      if (param_2 < 3) {
        return iVar7;
      }
    }
    else {
      if (cVar2 != '\x03') {
        if (cVar2 == '\x01') goto LAB_0019dee4;
LAB_0019deaa:
        local_2c = (char *)CONCAT31(local_2c._1_3_,0x3d);
        __n = 3;
        uVar6 = (uint)(byte)"0123456789ABCDEF"[uVar6 & 0xf];
        goto LAB_0019deb4;
      }
      if (uVar8 < uVar4 + 2) {
        if (param_3 == 0) {
          return iVar7;
        }
        goto LAB_0019deaa;
      }
      if ((&DAT_002cf788)[*(byte *)(iVar9 + 0x69)] != '\x04') goto LAB_0019deaa;
      iVar9 = 2;
      local_2c._0_2_ = CONCAT11(10,bVar1);
      local_2c = (char *)CONCAT22(uVar3,(undefined2)local_2c);
      __n = 2;
LAB_0019de30:
      if (param_2 < __n) {
        return iVar7;
      }
    }
    iVar7 = iVar7 + __n;
    param_1 = memcpy(param_1,&local_2c,__n);
    iVar5 = *(int *)(param_4 + 0x5c);
    cVar2 = (&cStack_2d)[__n];
    param_2 = param_2 - __n;
    uVar8 = *(uint *)(param_4 + 100);
    param_1 = (void *)((int)param_1 + __n);
    *(size_t *)(param_4 + 0x5c) = __n + iVar5;
    if (cVar2 == '\n') {
      iVar5 = 0;
    }
    uVar4 = *(int *)(param_4 + 0x60) + iVar9;
    if (cVar2 == '\n') {
      *(int *)(param_4 + 0x5c) = iVar5;
    }
    *(uint *)(param_4 + 0x60) = uVar4;
    if (uVar8 <= uVar4) {
      return iVar7;
    }
  } while( true );
}
