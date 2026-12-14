// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _dl_signal_error、dlopen、dlmopen、FUN_4100bb1c、_dl_catch_exception，使用字符串 "invalid mode for dlopen()"，并访问全局量 LAB_4100dc46，根据条件分支处理。
// 名称：FUN_4100dba4
// 地址：0x4100dba4
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int FUN_4100dba4(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_44 [4];
  int local_40;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  int local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if ((param_2 & 3) == 0) {
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0x16,param_1,0,"invalid mode for dlopen()");
  }
  puVar2 = _rtld_global;
  (*(code *)_rtld_global._2040_4_)(0x41029524);
  if (param_4 == 0xffffffff) {
    if ((uint)_rtld_global._1216_4_ < 2) {
      param_4 = 1;
    }
    else {
      param_4 = 1;
      do {
        if (*(int *)(puVar2 + 0x4c) == 0) goto LAB_4100dc46;
        param_4 = param_4 + 1;
        puVar2 = puVar2 + 0x4c;
      } while (_rtld_global._1216_4_ != param_4);
      if (_rtld_global._1216_4_ == 0x10) {
        (*(code *)_rtld_global._2044_4_)(0x41029524);
                    /* WARNING: Subroutine does not return */
        _dl_signal_error(0x16,param_1,0,"no more namespaces available for dlmopen()");
      }
    }
    if (param_4 == _rtld_global._1216_4_) {
      _rtld_global._1216_4_ = param_4 + 1;
      iVar1 = param_4 * 0x4c;
      *(undefined4 *)(_rtld_global + iVar1 + 0x1c) = 1;
      *(undefined4 *)(_rtld_global + iVar1 + 0x10) = 0;
      *(undefined4 *)(_rtld_global + iVar1 + 0x14) = 0;
      *(undefined4 *)(_rtld_global + iVar1 + 0x18) = 0;
      *(undefined4 *)(_rtld_global + iVar1 + 0x20) = 0;
      *(undefined4 *)(_rtld_global + iVar1 + 0x24) = 0;
    }
LAB_4100dc46:
    iVar1 = FUN_4100bb1c(0,param_4);
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  else if ((param_4 + 2 & 0xfffffffd) != 0) goto LAB_4100dc88;
  while( true ) {
    puVar2 = auStack_44;
    local_24 = param_5;
    local_2c = 0;
    local_20 = param_6;
    local_1c = param_7;
    local_38 = param_1;
    local_34 = param_2;
    local_30 = param_3;
    local_28 = param_4;
    param_4 = _dl_catch_exception(puVar2,0x4100de81,&local_38);
    FUN_4100fb00();
    if (local_40 == 0) {
      iVar1 = FUN_4100bb1c(0,local_28);
      if (*(int *)(iVar1 + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("_dl_debug_initialize (0, args.nsid)->r_state == RT_CONSISTENT","dl-open.c",
                     0x274,"_dl_open");
      }
      (*(code *)_rtld_global._2044_4_)(0x41029524);
      return local_2c;
    }
    if (local_2c != 0) {
      if (-1 < (int)(param_2 << 4)) {
        _rtld_global[0x808] = 1;
      }
      FUN_4100e4d8(local_2c,1);
    }
    iVar1 = FUN_4100bb1c(0,local_28);
    if (*(int *)(iVar1 + 0xc) != 0) break;
    (*(code *)_rtld_global._2044_4_)(0x41029524);
    _dl_signal_exception(param_4,puVar2,0);
    param_2 = 0;
LAB_4100dc88:
    if (((((int)param_4 < 0) || (*(uint *)(puVar2 + 0x4c0) <= param_4)) ||
        (*(int *)(puVar2 + param_4 * 0x4c + 4) == 0)) ||
       ((int)((uint)*(byte *)(*(int *)(puVar2 + param_4 * 0x4c) + 0x199) << 0x1c) < 0)) {
                    /* WARNING: Subroutine does not return */
      _dl_signal_error(0x16,param_1,0,"invalid target namespace in dlmopen()");
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_41010b3c("_dl_debug_initialize (0, args.nsid)->r_state == RT_CONSISTENT","dl-open.c",0x26b,
               "_dl_open");
}
