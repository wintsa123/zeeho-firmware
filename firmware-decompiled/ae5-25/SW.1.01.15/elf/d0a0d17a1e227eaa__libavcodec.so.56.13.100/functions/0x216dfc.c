// 功能：实现 av_picture_pad：处理相关业务逻辑；调用 av_pix_fmt_desc_get、memcpy、memset，操作全局量 LAB_00216eaa、LAB_00216f3e，根据条件分支处理，包含循环遍历。
// 名称：av_picture_pad
// 地址：0x216dfc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
av_picture_pad(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,int param_7,
              int param_8,int param_9,int *param_10)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  size_t __n;
  int *piVar9;
  size_t __n_00;
  int iVar10;
  uint local_64;
  int local_60;
  uint local_5c;
  int local_38 [5];

  iVar2 = av_pix_fmt_desc_get(param_5);
  if (param_5 < 0x14d) {
    local_38[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_38[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_38[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_38[0] = 0;
    if ((*(byte *)(iVar2 + 7) & 0x30) != 0x10) {
      return 0xffffffff;
    }
    cVar1 = *(char *)(iVar2 + 4);
    if (cVar1 == '\0') goto LAB_00216eaa;
    local_38[*(byte *)(iVar2 + 8) & 3] = 1;
    iVar10 = local_38[0];
    if (cVar1 != '\x01') {
      local_38[*(byte *)(iVar2 + 10) & 3] = 1;
      if ((cVar1 != '\x02') && (local_38[*(byte *)(iVar2 + 0xc) & 3] = 1, cVar1 != '\x03')) {
        local_38[*(byte *)(iVar2 + 0xe) & 3] = 1;
      }
      if (local_38[0] == 0) {
        return 0xffffffff;
      }
      if (local_38[1] == 0) {
        return 0xffffffff;
      }
      if (cVar1 == '\x02') goto LAB_00216eaa;
      if (local_38[2] == 0) {
        return 0xffffffff;
      }
      iVar10 = local_38[3];
      if (cVar1 == '\x03') goto LAB_00216eaa;
    }
    if (iVar10 != 0) {
LAB_00216eaa:
      piVar5 = (int *)(param_1 + 0x20);
      local_60 = 0;
      local_5c = 0;
      local_64 = 0;
      piVar9 = (int *)(param_2 + 0x20);
      do {
        iVar10 = param_6 >> local_64;
        iVar6 = (param_3 + -1) - (param_6 + param_7) >> local_64;
        iVar3 = param_9 >> local_5c;
        if (param_6 == 0 && param_8 == 0) {
          if (param_8 != 0 || param_9 != 0) goto LAB_00216f3e;
LAB_00216ee8:
          if (param_2 == 0) goto LAB_00216eee;
LAB_00216f94:
          pvVar8 = (void *)piVar9[-8];
          __n_00 = (param_4 - param_8) - param_9 >> local_5c;
          memcpy((void *)(*piVar5 * iVar10 + (param_8 >> local_5c) + piVar5[-8]),pvVar8,__n_00);
          pvVar8 = (void *)((int)pvVar8 + *piVar9);
          pvVar4 = (void *)(piVar5[-8] + *piVar5 * iVar10 + (*piVar5 - iVar3));
          if (iVar6 < 1) goto LAB_00216eee;
          iVar10 = 0;
          __n = param_8 + param_9 >> local_5c;
          do {
            iVar10 = iVar10 + 1;
            memset(pvVar4,*param_10,__n);
            memcpy((void *)((int)pvVar4 + __n),pvVar8,__n_00);
            pvVar8 = (void *)((int)pvVar8 + *piVar9);
            pvVar4 = (void *)((int)pvVar4 + *piVar5);
          } while (iVar6 != iVar10);
          if (param_9 != 0 || param_7 != 0) goto LAB_00217042;
        }
        else {
          memset((void *)piVar5[-8],*param_10,*piVar5 * iVar10 + (param_8 >> local_5c));
          if (param_8 == 0 && param_9 == 0) goto LAB_00216ee8;
LAB_00216f3e:
          pvVar4 = (void *)(*piVar5 * iVar10 + (*piVar5 - iVar3) + piVar5[-8]);
          if (iVar6 < 1) goto LAB_00216ee8;
          iVar7 = 0;
          do {
            iVar7 = iVar7 + 1;
            pvVar4 = memset(pvVar4,*param_10,param_8 + param_9 >> local_5c);
            pvVar4 = (void *)((int)pvVar4 + *piVar5);
          } while (iVar6 != iVar7);
          if (param_2 != 0) goto LAB_00216f94;
LAB_00216eee:
          if (param_9 != 0 || param_7 != 0) {
LAB_00217042:
            memset((void *)((*piVar5 * (param_3 - param_7 >> local_64) - iVar3) + piVar5[-8]),
                   *param_10,*piVar5 * (param_7 >> local_64) + iVar3);
          }
        }
        param_10 = param_10 + 1;
        piVar5 = piVar5 + 1;
        piVar9 = piVar9 + 1;
        local_60 = local_60 + 1;
        if (local_60 == 3) {
          return 0;
        }
        local_5c = (uint)*(byte *)(iVar2 + 5);
        local_64 = (uint)*(byte *)(iVar2 + 6);
      } while( true );
    }
  }
  return 0xffffffff;
}
