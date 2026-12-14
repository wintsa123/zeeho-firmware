// 功能：实现 avformat_seek_file：处理相关业务逻辑；调用 SBORROW4、av_seek_frame、FUN_0009e404、av_rescale_q、VectorShiftRight，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：avformat_seek_file
// 地址：0xa1334
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint avformat_seek_file(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,
                       uint param_7,int param_8,uint param_9)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint local_60;
  int local_5c;

  if ((int)((param_8 - param_6) - (uint)(param_7 < param_5)) < 0 ==
      (SBORROW4(param_8,param_6) != SBORROW4(param_8 - param_6,(uint)(param_7 < param_5))) &&
      (int)((param_6 - param_4) - (uint)(param_5 < param_3)) < 0 ==
      (SBORROW4(param_6,param_4) != SBORROW4(param_6 - param_4,(uint)(param_5 < param_3)))) {
    if ((param_2 < -1) || (*(int *)(param_1 + 0x18) <= param_2)) {
      uVar2 = 0xffffffea;
    }
    else {
      if (0 < *(int *)(param_1 + 0x4dc)) {
        param_9 = param_9 | 4;
      }
      param_9 = param_9 & 0xfffffffe;
      if (*(int *)(*(int *)(param_1 + 4) + 0x48) == 0) {
        uVar4 = (param_6 - param_4) - (uint)(param_5 < param_3);
        uVar6 = (param_8 - param_6) - (uint)(param_7 < param_5);
        bVar8 = uVar4 <= uVar6;
        if (uVar6 == uVar4) {
          bVar8 = param_5 - param_3 <= param_7 - param_5;
        }
        if (!bVar8) {
          param_9 = param_9 | 1;
        }
        uVar2 = av_seek_frame(param_1,param_2,param_5,param_6,param_9);
        uVar5 = (uint)(param_4 != param_6 || param_3 != param_5);
        if (param_6 == param_8 && param_5 == param_7) {
          uVar5 = 0;
        }
        if ((uVar5 & uVar2 >> 0x1f) != 0) {
          bVar8 = uVar4 <= uVar6;
          if (uVar6 == uVar4) {
            bVar8 = param_5 - param_3 <= param_7 - param_5;
          }
          local_60 = param_3;
          local_5c = param_4;
          if (!bVar8) {
            local_60 = param_7;
            local_5c = param_8;
          }
          uVar2 = av_seek_frame(param_1,param_2,local_60,local_5c,param_9);
          if (-1 < (int)uVar2) {
            uVar2 = av_seek_frame(param_1,param_2,param_5,param_6);
            return uVar2;
          }
        }
      }
      else {
        FUN_0009e404();
        uVar10 = CONCAT44(param_6,param_5);
        uVar11 = CONCAT44(param_4,param_3);
        uVar9 = CONCAT44(param_8,param_7);
        if ((param_2 == -1) &&
           (uVar10 = CONCAT44(param_6,param_5), uVar11 = CONCAT44(param_4,param_3),
           uVar9 = CONCAT44(param_8,param_7), *(int *)(param_1 + 0x18) == 1)) {
          iVar7 = *(int *)(**(int **)(param_1 + 0x1c) + 0x28);
          uVar3 = *(undefined4 *)(**(int **)(param_1 + 0x1c) + 0x2c);
          lVar1 = (longlong)iVar7 * 1000000;
          uVar10 = av_rescale_q(param_5,param_6,1,1000000,iVar7,uVar3);
          uVar9 = VectorShiftRight(CONCAT44(uVar3,uVar3),0x20);
          uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
          uVar11 = av_rescale_rnd(param_3,param_4,(int)uVar9,uVar3,lVar1,0x2003);
          uVar9 = av_rescale_rnd(param_7,param_8,(int)uVar9,uVar3,lVar1,0x2002);
        }
        local_5c = (int)((ulonglong)uVar11 >> 0x20);
        local_60 = (uint)uVar11;
        uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x48))
                          (param_1,param_2,local_60,local_5c,uVar10,uVar9,param_9);
        if (-1 < (int)uVar2) {
          uVar2 = avformat_queue_attached_pictures(param_1);
          return uVar2;
        }
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
