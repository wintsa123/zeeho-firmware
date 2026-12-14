// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eedc、FUN_00017e40、FUN_0001eea8、FUN_00017ed8、FUN_000413f4，操作全局量 LAB_000418ba、LAB_0004188a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00041838
// 地址：0x41838
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00041838(int *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  int local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar6 = param_1[0x36];
  if (iVar6 == 0) {
    if (*(char *)((int)param_1 + 0x11) != '\0') goto LAB_000418ba;
    uVar3 = FUN_0001eedc(param_1,1);
    if (uVar3 != 0) goto LAB_0004188a;
    if (*(byte *)((int)param_1 + 0x12) < 2) {
      iVar7 = *param_1;
      local_3c = 1;
      iVar6 = *(int *)param_1[0x11];
      if (iVar6 == 0) {
        uVar3 = (**(code **)(iVar7 + 0x20))(iVar7,param_1[0x2d],0,&local_3c);
        if (uVar3 != 0) goto LAB_0004188a;
        if (local_3c != 0) goto LAB_00041936;
      }
      else {
LAB_00041936:
        local_38 = 0;
        uVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))((int *)param_1[0x10],&local_38);
        if (uVar3 != 0) goto LAB_0004188a;
        if (local_38 != 0) goto LAB_00041952;
        uVar3 = FUN_00017e40(param_1,&local_34);
        if (uVar3 != 0) goto LAB_0004188a;
        if (local_34 == 0) {
          if (iVar6 == 0) {
            if (DAT_0009a248 != (code *)0x0) {
              (*DAT_0009a248)();
            }
            if ((((1 < *(byte *)((int)param_1 + 0x12)) && (*(byte *)((int)param_1 + 0x12) != 5)) ||
                (iVar6 = FUN_0001eea8(param_1,2), iVar6 == 0)) &&
               ((**(code **)(iVar7 + 0x1c))(iVar7,param_1[0x2d],0), (char)param_1[1] == '\0')) {
              iVar6 = *(int *)param_1[0x10];
              if (iVar6 != 0) {
                if (*(char *)((int)param_1 + 0xe) == '\0') {
                  (**(code **)(iVar6 + 0x20))((int *)param_1[0x10],1);
                }
                if (*(char *)((int)param_1 + 0x12) != '\x05') {
                  *(undefined1 *)((int)param_1 + 0x12) = 1;
                }
              }
            }
            if (DAT_0009a24c != (code *)0x0) {
              (*DAT_0009a24c)();
            }
            goto LAB_00041952;
          }
LAB_00041b1e:
          local_30 = local_30 & 0xffffff00;
          pcVar5 = *(code **)(*(int *)param_1[0x11] + 8);
          uVar4 = (*pcVar5)((int *)param_1[0x11],&local_30,1,pcVar5,0);
          if (uVar4 != 0x20a) {
LAB_00041bf2:
            uVar3 = uVar4;
            if (uVar4 != 0) goto LAB_0004188a;
          }
        }
        else {
          if (iVar6 != 0) goto LAB_00041b1e;
          local_30 = 0x801;
          uVar3 = (**(code **)(iVar7 + 0x18))(iVar7,param_1[0x2d],param_1[0x11],0x801,&local_30);
          if (uVar3 != 0) {
            if (uVar3 != 0xe) goto LAB_0004188a;
            goto LAB_000418dc;
          }
          local_30 = local_30 & 0xffffff00;
          pcVar5 = *(code **)(*(int *)param_1[0x11] + 8);
          uVar4 = (*pcVar5)((int *)param_1[0x11],&local_30,1,pcVar5,0);
          if (uVar4 != 0x20a) {
            piVar8 = (int *)param_1[0x11];
            iVar6 = *piVar8;
            if (iVar6 != 0) {
              goto LAB_00041be6;
            }
            goto LAB_00041bf2;
          }
          piVar8 = (int *)param_1[0x11];
          iVar6 = *piVar8;
          uVar4 = uVar3;
          if (iVar6 != 0) {
LAB_00041be6:
            (**(code **)(iVar6 + 4))(piVar8);
            *piVar8 = 0;
            goto LAB_00041bf2;
          }
        }
        if ((local_30 & 0xff) != 0) goto LAB_000418dc;
      }
      goto LAB_00041952;
    }
LAB_000418dc:
    if (*(char *)((int)param_1 + 0xf) != '\0') {
      uVar3 = 0x308;
      goto LAB_0004188a;
    }
    bVar1 = *(byte *)((int)param_1 + 0x12);
    bVar9 = 4 < bVar1;
    if (bVar1 != 5) {
      bVar9 = 2 < bVar1;
    }
    if (!bVar9 || (bVar1 == 5 || bVar1 == 3)) {
      uVar3 = FUN_0001eea8(param_1,4);
      if (uVar3 != 0) goto LAB_0004188a;
    }
    if (*(int *)param_1[0x11] != 0) {
LAB_00041906:
      uVar3 = FUN_00017ed8(param_1);
      if (uVar3 == 0) {
        uVar3 = FUN_000413f4(param_1,*(char *)((int)param_1 + 0xd) == '\0');
        *(undefined1 *)((int)param_1 + 0x11) = 0;
joined_r0x00041a70:
        if (uVar3 == 0) goto LAB_00041952;
      }
      if ((uVar3 & 0xff) == 10 || (uVar3 & 0xff) == 0xd) {
        param_1[0xb] = uVar3;
        *(undefined1 *)((int)param_1 + 0x11) = 6;
      }
      goto LAB_0004188a;
    }
    iVar6 = *param_1;
    uVar3 = (**(code **)(iVar6 + 0x20))(iVar6,param_1[0x2d],0,&local_34);
    if (uVar3 != 0) {
      piVar8 = (int *)param_1[0x11];
LAB_00041a48:
      if (*piVar8 != 0) goto LAB_00041906;
      if ((char)param_1[1] == '\0') {
        piVar8 = (int *)param_1[0x10];
        iVar6 = *piVar8;
        if (iVar6 != 0) goto LAB_00041a5a;
      }
      goto joined_r0x00041a70;
    }
    if (local_34 != 0) {
      local_30 = uVar3;
      uVar4 = (**(code **)(iVar6 + 0x18))(iVar6,param_1[0x2d],param_1[0x11],0x802,&local_30);
      if (uVar4 == 0) {
        if (-1 < (int)(local_30 << 0x1f)) goto LAB_00041adc;
        uVar3 = FUN_00032234(0xc91b);
        piVar8 = (int *)param_1[0x11];
        if (*piVar8 == 0) goto LAB_00041a48;
        (**(code **)(*piVar8 + 4))(piVar8);
        *piVar8 = 0;
        uVar4 = uVar3;
      }
      uVar3 = uVar4;
      piVar8 = (int *)param_1[0x11];
      goto LAB_00041a48;
    }
LAB_00041adc:
    if (*(int *)param_1[0x11] != 0) goto LAB_00041906;
    if ((char)param_1[1] == '\0') {
      piVar8 = (int *)param_1[0x10];
      iVar6 = *piVar8;
      if (iVar6 == 0) goto LAB_00041952;
LAB_00041a5a:
      if (*(char *)((int)param_1 + 0xe) == '\0') {
        (**(code **)(iVar6 + 0x20))(piVar8,1);
      }
      if (*(char *)((int)param_1 + 0x12) != '\x05') {
        *(undefined1 *)((int)param_1 + 0x12) = 1;
      }
      goto joined_r0x00041a70;
    }
LAB_00041952:
    if (*(byte *)((int)param_1 + 0xd) != 0) {
LAB_00041a00:
      iVar6 = param_1[0x36];
      if (iVar6 == 0) goto LAB_000418ba;
      goto LAB_0004184a;
    }
    if ((char)param_1[6] == '\0') {
LAB_0004195e:
      uVar4 = FUN_00017e40(param_1,&local_30);
      uVar3 = uVar4;
      if (uVar4 == 0) {
        iVar6 = *param_1;
        if (local_30 == 0) {
          uVar3 = (**(code **)(iVar6 + 0x1c))(iVar6,param_1[0x37],0);
          if (uVar3 != 0x170a) {
            local_34 = 0;
            uVar2 = 0;
            if (uVar3 != 0) goto LAB_00041a96;
          }
LAB_0004198e:
          uVar3 = uVar4;
          if (*(char *)((int)param_1 + 5) == '\x05') {
            *(undefined1 *)((int)param_1 + 5) = 0;
          }
        }
        else {
          uVar3 = (**(code **)(iVar6 + 0x20))(iVar6,param_1[0x37],0,&local_34);
          uVar2 = local_34;
          if (uVar3 == 0) {
            if (local_34 == 0) goto LAB_0004198e;
            uVar3 = FUN_000229f0(param_1,0);
          }
          else {
LAB_00041a96:
            local_34 = uVar2;
          }
        }
      }
      iVar6 = param_1[0x36];
      if (iVar6 != 0) goto LAB_0004184a;
      goto LAB_00041872;
    }
    local_34 = (uint)*(byte *)((int)param_1 + 0xd);
    uVar3 = FUN_00017e40(param_1,&local_34);
    if (uVar3 != 0) goto LAB_0004188a;
    if (local_34 == 0) {
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_30 = 0;
LAB_000419e8:
      iVar6 = memcmp(param_1 + 0x1c,&local_30,0x10);
      if ((iVar6 != 0) && (FUN_00023498(param_1), *(char *)((int)param_1 + 0x17) != '\0')) {
        pcVar5 = *(code **)(*(int *)param_1[0x10] + 0x48);
        (*pcVar5)((int *)param_1[0x10],pcVar5,0,0,0);
      }
      if (*(char *)((int)param_1 + 0xd) != '\0') goto LAB_00041a00;
      goto LAB_0004195e;
    }
    pcVar5 = *(code **)(*(int *)param_1[0x10] + 8);
    uVar3 = (*pcVar5)((int *)param_1[0x10],&local_30,0x10,pcVar5,0x18,0);
    if (uVar3 == 0 || uVar3 == 0x20a) goto LAB_000419e8;
  }
  else {
LAB_0004184a:
    iVar7 = 0;
    local_30 = 0;
    FUN_0001f3d8(iVar6);
    iVar6 = param_1[0x36];
    do {
      iVar7 = iVar7 + 1;
      uVar3 = FUN_0003e230(iVar6,&local_30,0,iVar7);
    } while (uVar3 == 0xffffffff);
    if ((local_30 != 0 || uVar3 != 0) &&
       (FUN_00023498(param_1), *(char *)((int)param_1 + 0x17) != '\0')) {
      pcVar5 = *(code **)(*(int *)param_1[0x10] + 0x48);
      (*pcVar5)((int *)param_1[0x10],pcVar5,0,0,0);
    }
LAB_00041872:
    if ((*(char *)((int)param_1 + 0xd) == '\0') && (*(char *)((int)param_1 + 0x11) == '\0')) {
      if (uVar3 != 0) goto LAB_0004188a;
      uVar3 = FUN_00017e40(param_1,param_1 + 7);
    }
  }
  if (uVar3 == 0) {
LAB_000418ba:
    *(undefined1 *)((int)param_1 + 0x11) = 1;
    *(undefined1 *)(param_1 + 6) = 1;
    return 0;
  }
LAB_0004188a:
  FUN_000234b4(param_1);
  return uVar3;
}
