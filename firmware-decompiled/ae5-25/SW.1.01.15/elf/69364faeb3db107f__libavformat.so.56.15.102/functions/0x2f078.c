// 功能：实现 avio_read：中止执行流程或报告断言失败；调用 memcpy、VectorShiftRight、VectorAdd、ffio_set_buf_size、av_log，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0002f1dc，根据条件分支处理。
// 名称：avio_read
// 地址：0x2f078
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

size_t avio_read(int param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  size_t __n;
  void *pvVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  size_t sVar8;
  void *pvVar9;
  void *pvVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;

  sVar8 = param_3;
  if (0 < (int)param_3) {
    pvVar3 = *(void **)(param_1 + 0xc);
    do {
      while( true ) {
        pvVar1 = *(void **)(param_1 + 0x10);
        __n = (int)pvVar1 - (int)pvVar3;
        if ((int)sVar8 <= (int)pvVar1 - (int)pvVar3) {
          __n = sVar8;
        }
        if ((__n == 0) || (*(int *)(param_1 + 0x38) != 0)) break;
        memcpy(param_2,pvVar3,__n);
        pvVar3 = (void *)(*(int *)(param_1 + 0xc) + __n);
        *(void **)(param_1 + 0xc) = pvVar3;
LAB_0002f1dc:
        sVar8 = sVar8 - __n;
        param_2 = (void *)((int)param_2 + __n);
        if ((int)sVar8 < 1) goto LAB_0002f16e;
      }
      if ((*(int *)(param_1 + 0x68) != 0) || (iVar7 = *(int *)(param_1 + 8), iVar7 < (int)sVar8)) {
        if (*(int *)(param_1 + 0x48) == 0) {
          if (*(code **)(param_1 + 0x18) != (code *)0x0) {
            __n = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x14),param_2,sVar8);
          }
          if (0 < (int)__n) {
            pvVar3 = *(void **)(param_1 + 4);
            uVar13 = VectorShiftRight(CONCAT44(__n,__n),0x20);
            *(void **)(param_1 + 0xc) = pvVar3;
            *(void **)(param_1 + 0x10) = pvVar3;
            uVar12 = VectorAdd(*(undefined8 *)(param_1 + 0x28),uVar13,8);
            uVar13 = VectorAdd(*(undefined8 *)(param_1 + 0x70),uVar13,8);
            *(undefined8 *)(param_1 + 0x28) = uVar12;
            *(undefined8 *)(param_1 + 0x70) = uVar13;
            goto LAB_0002f1dc;
          }
          *(undefined4 *)(param_1 + 0x34) = 1;
          if (__n != 0) {
            *(size_t *)(param_1 + 0x4c) = __n;
            if (param_3 == sVar8) {
              return __n;
            }
            goto LAB_0002f16e;
          }
          break;
        }
        iVar7 = *(int *)(param_1 + 8);
      }
      iVar5 = *(int *)(param_1 + 0x3c);
      pvVar10 = *(void **)(param_1 + 4);
      if (iVar5 == 0) {
        iVar5 = 0x8000;
      }
      pcVar6 = *(code **)(param_1 + 0x18);
      if (iVar5 + ((int)pvVar1 - (int)pvVar10) < iVar7) {
        iVar7 = iVar7 - ((int)pvVar1 - (int)pvVar10);
        pvVar9 = pvVar1;
      }
      else {
        pvVar9 = pvVar10;
      }
      bVar11 = pvVar1 == pvVar3;
      if (pvVar1 <= pvVar3) {
        bVar11 = pcVar6 == (code *)0x0;
      }
      if (bVar11) {
        *(undefined4 *)(param_1 + 0x34) = 1;
      }
      else if (*(int *)(param_1 + 0x34) == 0) {
        if (*(code **)(param_1 + 0x48) != (code *)0x0 && pvVar10 == pvVar9) {
          pvVar3 = *(void **)(param_1 + 0x44);
          if (pvVar3 < pvVar1) {
            uVar2 = (**(code **)(param_1 + 0x48))
                              (*(undefined4 *)(param_1 + 0x40),pvVar3,(int)pvVar1 - (int)pvVar3);
            pvVar10 = *(void **)(param_1 + 4);
            pcVar6 = *(code **)(param_1 + 0x18);
            *(undefined4 *)(param_1 + 0x40) = uVar2;
          }
          *(void **)(param_1 + 0x44) = pvVar10;
        }
        if (pcVar6 == (code *)0x0) {
LAB_0002f196:
          pvVar3 = *(void **)(param_1 + 0xc);
          pvVar1 = *(void **)(param_1 + 0x10);
          *(undefined4 *)(param_1 + 0x34) = 1;
        }
        else {
          iVar4 = *(int *)(param_1 + 0x80);
          iVar5 = iVar7;
          pvVar3 = pvVar9;
          if ((iVar4 != 0) && (iVar4 < *(int *)(param_1 + 8))) {
            if (pvVar9 == pvVar10) {
              ffio_set_buf_size(param_1);
              iVar5 = *(int *)(param_1 + 0x80);
              pvVar3 = *(void **)(param_1 + 4);
              *(void **)(param_1 + 0x44) = pvVar3;
              if (iVar7 < iVar5) goto LAB_0002f240;
              pcVar6 = *(code **)(param_1 + 0x18);
              if (pcVar6 == (code *)0x0) goto LAB_0002f196;
            }
            else {
              if (iVar7 < iVar4) {
LAB_0002f240:
                av_log(0,0,"Assertion %s failed at %s:%d\n","len >= s->orig_buffer_size",
                       "libavformat/aviobuf.c",0x1c9);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              iVar5 = iVar4;
            }
          }
          iVar7 = (*pcVar6)(*(undefined4 *)(param_1 + 0x14),pvVar3,iVar5);
          if (iVar7 < 1) {
            if (iVar7 != 0) {
              *(int *)(param_1 + 0x4c) = iVar7;
            }
            *(undefined4 *)(param_1 + 0x34) = 1;
            pvVar3 = *(void **)(param_1 + 0xc);
            pvVar1 = *(void **)(param_1 + 0x10);
          }
          else {
            pvVar1 = (void *)(iVar7 + (int)pvVar3);
            *(void **)(param_1 + 0xc) = pvVar3;
            uVar13 = VectorShiftRight(CONCAT44(iVar7,iVar7),0x20);
            *(void **)(param_1 + 0x10) = pvVar1;
            uVar12 = VectorAdd(*(undefined8 *)(param_1 + 0x28),uVar13,8);
            uVar13 = VectorAdd(*(undefined8 *)(param_1 + 0x70),uVar13,8);
            *(undefined8 *)(param_1 + 0x28) = uVar12;
            *(undefined8 *)(param_1 + 0x70) = uVar13;
          }
        }
      }
    } while (pvVar3 != pvVar1);
    if (param_3 != sVar8) goto LAB_0002f16e;
  }
  if (*(size_t *)(param_1 + 0x4c) != 0) {
    return *(size_t *)(param_1 + 0x4c);
  }
  iVar7 = avio_feof(param_1);
  if (iVar7 != 0) {
    return 0xdfb9b0bb;
  }
LAB_0002f16e:
  return param_3 - sVar8;
}
