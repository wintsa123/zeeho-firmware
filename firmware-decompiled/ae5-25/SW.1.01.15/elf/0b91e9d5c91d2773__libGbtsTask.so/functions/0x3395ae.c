// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003395ae
// 地址：0x3395ae
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003395ae(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int local_24;

  iVar1 = FUN_00327eec();
  if ((iVar1 == 0x8303) || (_DAT_929d95e0 != -1)) {
    FUN_003280c0(param_2,param_3,0);
    iVar1 = FUN_00327eec();
    if (iVar1 == 0x8303) {
      iVar1 = FUN_00327b44();
      if (iVar1 < 1) {
        uVar2 = 1;
      }
      else {
        FUN_00328010(*_DAT_538a1db0,0xcbcd9614,0xcbcd961e,0xc373960a);
        uVar2 = 1;
      }
    }
    else {
      iVar1 = FUN_00327b98(_DAT_92179632,param_2,param_3);
      if (iVar1 < 0) {
        local_24 = 0;
        while( true ) {
          FUN_00327af4(5);
          iVar3 = FUN_00327b48();
          uVar2 = _DAT_c8659666;
          if (0 < iVar3) {
            uVar7 = *_DAT_538a1db0;
            puVar4 = (undefined4 *)FUN_00328454();
            uVar5 = FUN_003276a0(*puVar4);
            FUN_00328010(uVar7,0xcb799678,uVar2,iVar1,uVar5,0xc8659678);
          }
          iVar1 = FUN_00327b98(_DAT_06739692,param_2,param_3);
          if (-1 < iVar1) break;
          local_24 = local_24 + 1;
          piVar6 = (int *)FUN_00328450();
          iVar3 = *piVar6;
          if ((iVar3 == 0x10 || iVar3 == 5) || (iVar3 == 0x20)) {
            *param_4 = 0;
            iVar3 = FUN_00327b48();
            if (1 < iVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_0032800c(*_DAT_52ca1db0,0xf8f796ce,0xcb5796ca);
            }
            FUN_00328430(0);
          }
          if ((_DAT_f8e7a306 < local_24) &&
             (_DAT_c7cfa316 = local_24, iVar3 = FUN_00327b48(), 1 < iVar3)) {
                    /* WARNING: Subroutine does not return */
            FUN_0032800c(*_DAT_52ca1db0,0xb56b970e,_DAT_cb47a32e,0xf8cf9702);
          }
        }
        *param_4 = iVar1;
        if (param_3 == iVar1) {
          uVar2 = 1;
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        *param_4 = iVar1;
        if (param_3 == iVar1) {
          uVar2 = 1;
        }
        else {
          uVar2 = 0;
        }
      }
      FUN_00327eb0();
    }
  }
  else {
    *param_4 = param_3;
    uVar2 = 1;
  }
  return uVar2;
}
