// 功能：实现 swr_convert_frame：转换、编码或序列化数据；调用 swr_is_initialized、swr_config_frame、swr_init、swr_convert、swr_get_delay，操作全局量 LAB_0001960c、LAB_0001961a，根据条件分支处理，读写参数对象字段。
// 名称：swr_convert_frame
// 地址：0x19560
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

uint swr_convert_frame(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;

  iVar3 = swr_is_initialized();
  iVar4 = param_2;
  if (iVar3 == 0) {
    uVar7 = swr_config_frame(param_1,param_2,param_3);
    if ((int)uVar7 < 0) {
      return uVar7;
    }
    uVar9 = swr_init(param_1);
    iVar3 = (int)((ulonglong)uVar9 >> 0x20);
    if ((int)(uint)uVar9 < 0) {
      return (uint)uVar9;
    }
    if (param_2 != 0) {
      bVar2 = true;
      goto LAB_0001960c;
    }
    iVar3 = 0;
LAB_0001961a:
    if (param_3 == 0) {
      uVar5 = 0;
      uVar6 = 0;
      goto LAB_00019628;
    }
  }
  else {
    if (param_3 == 0) {
      if (param_2 == 0) {
        uVar7 = swr_convert(param_1,0,0,0,0);
        return uVar7 & (int)uVar7 >> 0x1f;
      }
LAB_000195b2:
      iVar3 = *(int *)(param_1 + 0x24);
      uVar7 = 0x9c9198fe;
      uVar8 = 0;
      if (iVar3 != *(int *)(param_2 + 0x164) ||
          *(int *)(param_1 + 0x20) != *(int *)(param_2 + 0x160)) {
        return 0x9c9198fe;
      }
LAB_000195ce:
      if (*(int *)(param_1 + 0x2c) != *(int *)(param_2 + 0x158)) {
        return uVar7;
      }
      if (*(int *)(param_1 + 0x14) != *(int *)(param_2 + 0x50)) {
        return uVar7;
      }
      bVar2 = false;
      if (uVar8 != 0) {
        return uVar8;
      }
LAB_0001960c:
      if (*(int *)(param_2 + 0x20) == 0) {
        iVar4 = swr_get_delay(param_1,iVar3,*(int *)(param_1 + 0x2c),
                              *(int *)(param_1 + 0x2c) >> 0x1f);
        lVar1 = (longlong)*(int *)(param_3 + 0x4c) * (longlong)*(int *)(param_1 + 0x2c);
        iVar3 = FUN_00019d28((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),*(int *)(param_1 + 0x28),
                             *(int *)(param_1 + 0x28) >> 0x1f);
        *(int *)(param_2 + 0x4c) = iVar3 + 3 + iVar4;
        uVar7 = av_frame_get_buffer(param_2,0);
        if ((int)uVar7 < 0) {
          if (bVar2) {
            swr_close(param_1);
            return uVar7;
          }
          return uVar7;
        }
        iVar3 = *(int *)(param_2 + 0x4c);
      }
      else {
        iVar3 = *(int *)(param_2 + 0x4c);
        if (iVar3 == 0) {
          uVar5 = av_get_bytes_per_sample(*(undefined4 *)(param_2 + 0x50));
          iVar3 = FUN_00019700(*(undefined4 *)(param_2 + 0x20),uVar5);
          iVar4 = av_sample_fmt_is_planar(*(undefined4 *)(param_2 + 0x50));
          if (iVar4 == 0) {
            uVar5 = av_get_channel_layout_nb_channels
                              (*(undefined4 *)(param_2 + 0x160),*(undefined4 *)(param_2 + 0x164));
            iVar3 = FUN_00019700(iVar3,uVar5);
          }
          *(int *)(param_2 + 0x4c) = iVar3;
        }
      }
      iVar4 = *(int *)(param_2 + 0x40);
      goto LAB_0001961a;
    }
    if (((*(int *)(param_1 + 0x1c) != *(int *)(param_3 + 0x164) ||
          *(int *)(param_1 + 0x18) != *(int *)(param_3 + 0x160)) ||
        (*(int *)(param_1 + 0x28) != *(int *)(param_3 + 0x158))) ||
       (*(int *)(param_1 + 0xc) != *(int *)(param_3 + 0x50))) {
      uVar7 = 0x9c9198ff;
      uVar8 = 0x9c9198ff;
      if (param_2 == 0) {
        return 0x9c9198ff;
      }
      iVar3 = *(int *)(param_1 + 0x24);
      if (iVar3 != *(int *)(param_2 + 0x164) ||
          *(int *)(param_1 + 0x20) != *(int *)(param_2 + 0x160)) {
        return 0x9c9198ff;
      }
      goto LAB_000195ce;
    }
    if (param_2 != 0) goto LAB_000195b2;
    iVar3 = 0;
  }
  uVar6 = *(undefined4 *)(param_3 + 0x40);
  uVar5 = *(undefined4 *)(param_3 + 0x4c);
LAB_00019628:
  uVar7 = swr_convert(param_1,iVar4,iVar3,uVar6,uVar5);
  if ((int)uVar7 < 0) {
    if (param_2 != 0) {
      *(undefined4 *)(param_2 + 0x4c) = 0;
    }
    return uVar7;
  }
  if (param_2 != 0) {
    *(uint *)(param_2 + 0x4c) = uVar7;
  }
  return 0;
}
