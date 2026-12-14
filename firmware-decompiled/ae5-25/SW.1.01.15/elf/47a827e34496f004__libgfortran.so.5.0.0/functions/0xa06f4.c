// 功能：实现 _gfortran_string_minmax：处理相关业务逻辑；调用 _gfortran_runtime_error、_gfortran_compare_string、FUN_000229a8、memcpy、memset，使用字符串 "First argument of \'%s\' intrinsic should be …"，并访问全局量 DAT_000b1ba4，根据条件分支处理。
// 名称：_gfortran_string_minmax
// 地址：0xa06f4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_string_minmax
               (uint *param_1,undefined4 *param_2,int param_3,int param_4,uint param_5,void *param_6
               ,undefined4 param_7,undefined4 param_8,undefined1 param_9)

{
  int iVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;

  *param_1 = param_5;
  if (param_6 == (void *)0x0) {
    if (param_3 < 1) {
      puVar2 = &DAT_000b1ba4;
    }
    else {
      puVar2 = &DAT_000b1ba0;
    }
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("First argument of \'%s\' intrinsic should be present",puVar2);
  }
  if (1 < param_4) {
    puVar3 = &param_9;
    iVar6 = 1;
    do {
      pvVar4 = *(void **)(puVar3 + -4);
      uVar5 = *(uint *)(puVar3 + -8);
      if (pvVar4 == (void *)0x0) {
        if (iVar6 == 1) {
          if (param_3 < 1) {
            puVar2 = &DAT_000b1ba4;
          }
          else {
            puVar2 = &DAT_000b1ba0;
          }
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("Second argument of \'%s\' intrinsic should be present",puVar2);
        }
      }
      else {
        if (*param_1 < uVar5) {
          *param_1 = uVar5;
        }
        iVar1 = _gfortran_compare_string(param_5,param_6,uVar5,pvVar4);
        if (param_3 * iVar1 < 0) {
          param_6 = pvVar4;
          param_5 = uVar5;
        }
      }
      iVar6 = iVar6 + 1;
      puVar3 = puVar3 + 8;
    } while (param_4 != iVar6);
  }
  if (*param_1 == 0) {
    *param_2 = &DAT_000c4860;
  }
  else {
    pvVar4 = (void *)FUN_000229a8(*param_1,1);
    memcpy(pvVar4,param_6,param_5);
    memset((void *)((int)pvVar4 + param_5),0x20,*param_1 - param_5);
    *param_2 = pvVar4;
  }
  return;
}
