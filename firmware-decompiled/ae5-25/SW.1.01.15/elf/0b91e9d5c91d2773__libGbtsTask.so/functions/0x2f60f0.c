// 功能：实现 mindtree_msbc_encode：转换、编码或序列化数据；调用 memcpy、sbc_encoder、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "mSBC Encoding Failed "，并访问全局量 DAT_004892fa，根据条件分支处理。
// 名称：mindtree_msbc_encode
// 地址：0x2f60f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mindtree_msbc_encode(void *param_1,int param_2,void *param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  byte local_12c [256];
  int local_2c;

  uVar5 = (uint)(param_2 == 0 || param_1 == (void *)0x0);
  local_2c = __stack_chk_guard;
  if (param_2 == 0 || param_1 == (void *)0x0) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar1 = (uint)DAT_004892fa;
    uVar6 = param_2 + uVar1 & 0xffff;
    if (0xef < uVar6) {
      uVar7 = uVar5;
      if (uVar1 == 0) goto LAB_002f617a;
      memcpy(&DAT_0048a350 + uVar1,param_1,0xf0 - uVar1);
      DAT_00489300 = &DAT_0048a350;
      while( true ) {
        DAT_00489a4e = 0xf0;
        iVar2 = uVar5 + 1;
        local_12c[uVar5] = 1;
        local_12c[iVar2] = 8;
        if (DAT_004892fc != 0) {
          bVar3 = DAT_004892fc;
          if (DAT_004892fc == 1) {
            bVar3 = 0x38;
          }
          if (DAT_004892fc == 1) {
            local_12c[iVar2] = bVar3;
          }
          else {
            bVar8 = bVar3 == 2;
            if (bVar8) {
              bVar3 = 200;
            }
            if (bVar8) {
              local_12c[iVar2] = bVar3;
            }
            else {
              if (bVar3 == 3) {
                bVar4 = 0xf8;
              }
              else {
                bVar4 = 0;
              }
              if (bVar3 == 3) {
                local_12c[iVar2] = bVar4;
              }
              else {
                DAT_004892fc = bVar4;
              }
            }
          }
        }
        uVar5 = uVar5 + 2 & 0xffff;
        DAT_00489304 = local_12c + uVar5;
        DAT_00489a4c = DAT_00489a78;
        iVar2 = sbc_encoder(&DAT_00489300);
        if (((iVar2 != 1) && (iVar2 = ap_is_log_enable(), iVar2 != 0)) &&
           (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"mSBC Encoding Failed\n");
        }
        uVar6 = uVar6 - 0xf0 & 0xffff;
        uVar1 = (uint)DAT_004892fa;
        DAT_004892fa = 0;
        DAT_004892fc = DAT_004892fc + 1 & 3;
        uVar7 = uVar7 + (0xf0 - uVar1) & 0xffff;
        uVar5 = uVar5 + DAT_00489a4c & 0xffff;
        if (uVar6 < 0xf0) break;
LAB_002f617a:
        DAT_00489300 = (undefined *)((int)param_1 + uVar7);
      }
      if (uVar5 != 0) {
        memcpy(param_3,local_12c,uVar5);
      }
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
