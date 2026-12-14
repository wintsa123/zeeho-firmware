// 功能：实现 _dl_rtld_di_serinfo：处理相关业务逻辑；调用 FUN_41006094、FUN_41005258，使用字符串 "RPATH"，并访问全局量 LAB_41006c7e，根据条件分支处理。
// 名称：_dl_rtld_di_serinfo
// 地址：0x41006bc8
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void _dl_rtld_di_serinfo(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_30 [4];
  undefined4 local_2c;
  int *local_28;
  int iStack_24;

  if (param_3 == 0) {
    iStack_24 = (param_2[1] + 1) * 8;
  }
  else {
    iStack_24 = 8;
    *param_2 = 0;
    param_2[1] = 0;
  }
  iStack_24 = iStack_24 + (int)param_2;
  local_30[0] = (undefined1)param_3;
  local_2c = 0;
  local_28 = param_2;
  if (*(int *)(param_1 + 0x94) == 0) {
    iVar2 = param_1;
    do {
      iVar3 = *(int *)(iVar2 + 0x19c);
      if (iVar3 != -1) {
        if (iVar3 == 0) {
          iVar3 = FUN_41006094(iVar2,iVar2 + 0x19c,0xf,"RPATH");
          if (iVar3 == 0) goto LAB_41006c7e;
          iVar3 = *(int *)(iVar2 + 0x19c);
        }
        FUN_41005258(local_30,iVar3);
      }
LAB_41006c7e:
      uVar1 = _rtld_global._0_4_;
      iVar2 = *(int *)(iVar2 + 0x170);
    } while (iVar2 != 0);
    if ((((*(int *)(param_1 + 0x18) == 0) && (_rtld_global._0_4_ != 0)) &&
        ((*(byte *)(_rtld_global._0_4_ + 0x198) & 3) != 2 && param_1 != _rtld_global._0_4_)) &&
       (iVar2 = *(int *)(_rtld_global._0_4_ + 0x19c), iVar2 != -1)) {
      if (iVar2 == 0) {
        iVar2 = FUN_41006094(_rtld_global._0_4_,_rtld_global._0_4_ + 0x19c,0xf,"RPATH");
        if (iVar2 == 0) goto LAB_41006bf6;
        iVar2 = *(int *)(uVar1 + 0x19c);
      }
      FUN_41005258(local_30,iVar2);
    }
  }
LAB_41006bf6:
  FUN_41005258(local_30,0);
  iVar2 = *(int *)(param_1 + 0x1f0);
  if (iVar2 != -1) {
    if (iVar2 == 0) {
      iVar2 = FUN_41006094(param_1,param_1 + 0x1f0,0x1d,"RUNPATH");
      if (iVar2 == 0) goto LAB_41006c12;
      iVar2 = *(int *)(param_1 + 0x1f0);
    }
    FUN_41005258(local_30,iVar2);
  }
LAB_41006c12:
  if (-1 < *(int *)(param_1 + 0x20c) << 0x14) {
    FUN_41005258(local_30,0);
  }
  if (param_3 != 0) {
    *param_2 = *param_2 + (param_2[1] + 1) * 8;
  }
  return;
}
