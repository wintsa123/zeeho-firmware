// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、FUN_00011eac、close、FUN_00011e18、__tls_get_addr，操作全局量 PTR_000250c8、LAB_00011f56，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011f0c
// 地址：0x11f0c
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

void FUN_00011f0c(byte *param_1,uint param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  ssize_t sVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  timespec local_30;

  if (param_2 == 0) {
    piVar2 = __errno_location();
    if ((*piVar2 == 0x26) && (iVar7 = FUN_00011eac(), -1 < iVar7)) {
      close(iVar7);
    }
    FUN_00011e18();
    iVar7 = __tls_get_addr(&PTR_000250c8);
    local_30.tv_sec = *(__time_t *)(iVar7 + 0x2c);
    uVar1 = *(ushort *)(iVar7 + 0x30);
    local_30.tv_nsec = CONCAT22(local_30.tv_nsec._2_2_,(short)*(undefined4 *)(iVar7 + 0x30));
    lVar4 = syscall(0xe0);
    *(ushort *)(iVar7 + 0x30) = uVar1 ^ (ushort)lVar4;
  }
  else {
    piVar2 = __errno_location();
    iVar7 = 0;
    uVar6 = param_2;
    pbVar8 = param_1;
    do {
      while( true ) {
        *piVar2 = 0;
        iVar3 = getrandom(pbVar8,uVar6,1);
        if (0 < iVar3) break;
        iVar3 = *piVar2;
        bVar9 = iVar7 == 7;
        if (iVar7 < 8) {
          bVar9 = iVar3 == 0xb;
        }
        iVar7 = iVar7 + 1;
        if (!bVar9) goto LAB_00011f56;
        local_30.tv_sec = 0;
        local_30.tv_nsec = 125000000;
        nanosleep(&local_30,(timespec *)0x0);
      }
      uVar6 = uVar6 - iVar3;
      pbVar8 = pbVar8 + iVar3;
      iVar7 = 0;
    } while (uVar6 != 0);
    iVar3 = *piVar2;
LAB_00011f56:
    if ((iVar3 == 0x26) && (iVar7 = FUN_00011eac(), -1 < iVar7)) {
      if (uVar6 != 0) {
        iVar3 = 0;
        do {
          while (sVar5 = read(iVar7,pbVar8,uVar6), sVar5 < 1) {
            if (8 < iVar3) goto LAB_00012024;
            local_30.tv_sec = 0;
            local_30.tv_nsec = 125000000;
            iVar3 = iVar3 + 1;
            nanosleep(&local_30,(timespec *)0x0);
          }
          uVar6 = uVar6 - sVar5;
          pbVar8 = pbVar8 + sVar5;
          iVar3 = 0;
        } while (uVar6 != 0);
      }
LAB_00012024:
      close(iVar7);
    }
    FUN_00011e18();
    uVar6 = 0;
    pbVar8 = param_1;
    do {
      lVar4 = random();
      uVar6 = uVar6 + 1;
      *pbVar8 = *pbVar8 ^ (byte)(lVar4 >> 7);
      pbVar8 = pbVar8 + 1;
    } while (uVar6 < param_2);
    uVar6 = 0;
    iVar7 = __tls_get_addr(&PTR_000250c8);
    local_30.tv_sec = *(__time_t *)(iVar7 + 0x2c);
    uVar1 = *(ushort *)(iVar7 + 0x30);
    local_30.tv_nsec = CONCAT22(local_30.tv_nsec._2_2_,(short)*(undefined4 *)(iVar7 + 0x30));
    lVar4 = syscall(0xe0);
    *(ushort *)(iVar7 + 0x30) = uVar1 ^ (ushort)lVar4;
    do {
      uVar6 = uVar6 + 1;
      lVar4 = jrand48((ushort *)&local_30);
      *param_1 = *param_1 ^ (byte)(lVar4 >> 7);
      param_1 = param_1 + 1;
    } while (uVar6 < param_2);
  }
  iVar7 = __tls_get_addr(&PTR_000250c8);
  *(__time_t *)(iVar7 + 0x2c) = local_30.tv_sec;
  return;
}
