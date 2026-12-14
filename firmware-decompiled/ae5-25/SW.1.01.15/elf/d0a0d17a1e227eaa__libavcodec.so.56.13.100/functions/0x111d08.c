// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_log、av_malloc、memset，使用字符串 "Cannot allocate memory. "，并访问全局量 DAT_0010fce1，根据条件分支处理。
// 名称：FUN_00111d08
// 地址：0x111d08
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00111d08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r2;
  undefined4 uVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  size_t __n;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;

  uVar1 = *(uint *)(param_1 + 0x66c88);
  __n = *(int *)(param_1 + 0x66c8c) * *(int *)(param_1 + 0x66c84);
  iVar4 = uVar1 * 2;
  iVar12 = *(int *)(param_1 + 0x66c84) * 2 + 1;
  iVar12 = iVar4 * iVar12 + iVar12;
  iVar8 = *(int *)(param_1 + 0x66c8c) + __n;
  if (0x1555554 < uVar1) {
    iVar4 = 0;
  }
  iVar9 = iVar8;
  if (0x1555554 < uVar1) {
    iVar9 = 0x1038;
  }
  iVar13 = iVar8 * 2 + iVar12;
  if (uVar1 < 0x1555555) {
    iVar4 = av_mallocz(uVar1 * 0x60);
    iVar9 = 0x1038;
    *(int *)(param_1 + 0x1038) = iVar4;
    if (iVar4 != 0) {
      uVar1 = *(uint *)(param_1 + 0x66c88);
      uVar5 = extraout_r2;
      if (0x1555554 < uVar1) {
        iVar9 = 0x103c;
        uVar5 = 0;
      }
      if (uVar1 < 0x1555555) {
        iVar4 = av_mallocz(uVar1 * 0x60);
        iVar9 = 0x103c;
        *(int *)(param_1 + 0x103c) = iVar4;
        if (iVar4 != 0) {
          *(undefined1 *)(param_1 + 0x1248) = 0xfe;
          *(undefined1 *)(param_1 + 0x1240) = 0xfe;
          *(undefined1 *)(param_1 + 0x1238) = 0xfe;
          *(undefined1 *)(param_1 + 0x1220) = 0xfe;
          *(undefined1 *)(param_1 + 0x1218) = 0xfe;
          *(undefined1 *)(param_1 + 0x1210) = 0xfe;
          *(int *)(param_1 + 0x500) = param_1 + 8;
          *(int *)(param_1 + 0x508) = *(int *)(param_1 + 0x66c90);
          *(int *)(param_1 + 0x50c) = *(int *)(param_1 + 0x66c88);
          *(undefined4 *)(param_1 + 0x514) = *(undefined4 *)(param_1 + 0x66c8c);
          *(int *)(param_1 + 0x604) = param_1;
          *(undefined4 *)(param_1 + 0x510) = *(undefined4 *)(param_1 + 0x66c84);
          *(int *)(param_1 + 0x518) = *(int *)(param_1 + 0x66c88) * 2 + 1;
          *(undefined4 *)(param_1 + 0x4fc) = *(undefined4 *)(param_1 + 4);
          *(undefined **)(param_1 + 0x600) = &DAT_0010fce1;
          *(undefined4 *)(param_1 + 0x5f4) = 1;
          iVar4 = av_mallocz((*(int *)(param_1 + 0x66c90) + 1) * 4);
          *(int *)(param_1 + 0x504) = iVar4;
          if ((iVar4 == 0) && (iVar9 = (*(int *)(param_1 + 0x66c90) + 1) * 4, iVar9 != 0)) {
            av_log(*(undefined4 *)(param_1 + 4),0x10,"Cannot allocate memory.\n",iVar9,param_4);
            return 0xfffffff4;
          }
          iVar9 = *(int *)(param_1 + 0x66c84);
          if (iVar9 < 1) {
            iVar3 = *(int *)(param_1 + 0x66c88);
          }
          else {
            iVar3 = *(int *)(param_1 + 0x66c88);
            iVar14 = 0;
            do {
              if (0 < iVar3) {
                iVar9 = 0;
                do {
                  iVar15 = iVar3 * iVar14 + iVar9;
                  iVar3 = *(int *)(param_1 + 0x66c88);
                  iVar6 = *(int *)(param_1 + 0x66c8c) * iVar14 + iVar9;
                  iVar9 = iVar9 + 1;
                  *(int *)(iVar4 + iVar15 * 4) = iVar6;
                } while (iVar9 < iVar3);
                iVar9 = *(int *)(param_1 + 0x66c84);
              }
              iVar14 = iVar14 + 1;
            } while (iVar14 < iVar9);
          }
          *(int *)(iVar4 + iVar3 * iVar9 * 4) = *(int *)(param_1 + 0x66c8c) * (iVar9 + -1) + iVar3;
          iVar4 = av_mallocz(__n);
          *(int *)(param_1 + 0x524) = iVar4;
          if (iVar4 == 0) {
            if (__n != 0) {
              av_log(*(undefined4 *)(param_1 + 4),0x10,"Cannot allocate memory.\n");
              return 0xfffffff4;
            }
            __s = (void *)av_malloc();
            *(void **)(param_1 + 0x53c) = __s;
          }
          else {
            __s = (void *)av_malloc(__n);
            *(void **)(param_1 + 0x53c) = __s;
            if ((__s == (void *)0x0) && (__n != 0)) {
              av_log(*(undefined4 *)(param_1 + 4),0x10,"Cannot allocate memory.\n");
              return 0xfffffff4;
            }
          }
          memset(__s,1,__n);
          iVar4 = av_mallocz(__n + 2);
          *(int *)(param_1 + 0x538) = iVar4;
          if (iVar4 == 0 && __n != 0xfffffffe) {
            av_log(*(undefined4 *)(param_1 + 4),0x10,"Cannot allocate memory.\n");
            return 0xfffffff4;
          }
          iVar4 = av_malloc(*(int *)(param_1 + 0x66c8c) * *(int *)(param_1 + 0x66c84));
          *(int *)(param_1 + 0x528) = iVar4;
          if ((iVar4 == 0) && (*(int *)(param_1 + 0x66c8c) * *(int *)(param_1 + 0x66c84) != 0)) {
            av_log(*(undefined4 *)(param_1 + 4),0x10,"Cannot allocate memory.\n");
            return 0xfffffff4;
          }
          puVar2 = (undefined2 *)av_mallocz(iVar13 * 2);
          *(undefined2 **)(&DAT_00089628 + param_1) = puVar2;
          if (puVar2 == (undefined2 *)0x0 && iVar13 * 2 != 0) {
            av_log(*(undefined4 *)(param_1 + 4),0x10,"Cannot allocate memory.\n");
            return 0xfffffff4;
          }
          puVar10 = puVar2 + *(int *)(param_1 + 0x66c8c) + 1 + iVar12;
          puVar7 = puVar2 + (*(int *)(param_1 + 0x66c88) + 1) * 2;
          puVar11 = puVar10 + iVar8;
          *(undefined2 **)(param_1 + 0x530) = puVar10;
          *(undefined2 **)(param_1 + 0x52c) = puVar7;
          if (0 < iVar13) {
            puVar10 = puVar2 + iVar13;
            puVar7 = (undefined2 *)0x400;
          }
          *(undefined2 **)(param_1 + 0x534) = puVar11;
          if (0 < iVar13) {
            do {
              puVar11 = puVar2 + 1;
              *puVar2 = (short)puVar7;
              puVar2 = puVar11;
            } while (puVar10 != puVar11);
          }
          return 0;
        }
      }
      else {
        *(undefined4 *)(param_1 + iVar9) = uVar5;
      }
      av_log(*(undefined4 *)(param_1 + 4),0x10,"Cannot allocate memory.\n",iVar9,param_4);
      return 0xfffffff4;
    }
  }
  else {
    *(int *)(param_1 + iVar9) = iVar4;
  }
  av_log(*(undefined4 *)(param_1 + 4),0x10,"Cannot allocate memory.\n",iVar9,param_4);
  return 0xfffffff4;
}
