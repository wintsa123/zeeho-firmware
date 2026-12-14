// 功能：内部函数：中止执行流程或报告断言失败；调用 memset、av_log、abort、strncmp、av_read_image_line，使用字符串 "yuv420p"，并访问全局量 LAB_0002b17e，根据条件分支处理。
// 名称：FUN_0002ae0c
// 地址：0x2ae0c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void FUN_0002ae0c(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  char *__s1;
  uint uVar6;
  short local_90;
  short local_8e;
  undefined1 *local_8c;
  undefined1 *local_88;
  undefined1 *local_84;
  undefined1 *local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [17];
  undefined1 auStack_5b [17];
  undefined1 auStack_4a [17];
  undefined1 auStack_39 [21];

  iVar5 = 0;
  __s1 = "yuv420p";
  puVar4 = av_pix_fmt_descriptors;
  do {
    memset(auStack_6c,0,0x44);
    uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_7c = 0;
    local_8c = auStack_6c;
    local_88 = auStack_5b;
    local_84 = auStack_4a;
    local_80 = auStack_39;
    if ((__s1 != (char *)0x0) || (*(int *)(av_pix_fmt_descriptors + iVar5 * 0x14 + 4) != 0)) {
      if (3 < *(byte *)((int)puVar4 + 5)) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","d->log2_chroma_w <= 3","libavutil/pixdesc.c",
               0x82e);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (3 < *(byte *)((int)puVar4 + 6)) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","d->log2_chroma_h <= 3","libavutil/pixdesc.c",
               0x82f);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      bVar1 = *(byte *)((int)puVar4 + 4);
      if (4 < bVar1) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","d->nb_components <= 4","libavutil/pixdesc.c",
               0x830);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if ((__s1 == (char *)0x0) || (*__s1 == '\0')) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","d->name && d->name[0]","libavutil/pixdesc.c",
               0x831);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      bVar2 = *(byte *)((int)puVar4 + 7);
      if (((bVar1 - 2 & 0xfd) == 0) != (bool)(bVar2 >> 7)) {
        av_log(0,0,"Assertion %s failed at %s:%d\n",
               "(d->nb_components==4 || d->nb_components==2) == !!(d->flags & (1 << 7))",
               "libavutil/pixdesc.c",0x832);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (bVar1 == 0) {
        if ((*(ushort *)((int)puVar4 + 8) & 0x7fff) != 0) goto LAB_0002b17e;
LAB_0002b15c:
        if ((*(ushort *)((int)puVar4 + 10) & 0x7fff) != 0) goto LAB_0002b17e;
LAB_0002b166:
        if ((*(ushort *)((int)puVar4 + 0xc) & 0x7fff) != 0) goto LAB_0002b17e;
      }
      else {
        if ((bVar2 & 4) == 0) {
          uVar6 = ((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 9] & 0x7f) >> 3;
          if (((((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 8] & 0x1f) >> 2) + 1) * 8 <= uVar6)
          goto LAB_0002b1bc;
        }
        else {
          uVar6 = ((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 9] & 0x7f) >> 3;
          if (((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 8] & 0x1f) >> 2 < uVar6)
          goto LAB_0002b27c;
        }
        iVar3 = strncmp(__s1,"bayer_",6);
        if (iVar3 != 0) {
          av_read_image_line(&local_90,&local_8c,&local_7c,puVar4,0,0,0,2,0);
          if (local_90 != 0 || local_8e != 0) goto LAB_0002b25c;
          local_90 = (short)(1 << uVar6 + 1) + -1;
          local_8e = local_90;
          av_write_image_line(&local_90,&local_8c,&local_7c,puVar4,0,0,0,2);
        }
        if (bVar1 == 1) goto LAB_0002b15c;
        if ((bVar2 & 4) == 0) {
          uVar6 = ((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xb] & 0x7f) >> 3;
          if (((((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 10] & 0x1f) >> 2) + 1) * 8 <= uVar6)
          goto LAB_0002b1bc;
        }
        else {
          uVar6 = ((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xb] & 0x7f) >> 3;
          if (((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 10] & 0x1f) >> 2 < uVar6)
          goto LAB_0002b27c;
        }
        iVar3 = strncmp(__s1,"bayer_",6);
        if (iVar3 != 0) {
          av_read_image_line(&local_90,&local_8c,&local_7c,puVar4,0,0,1,2,0);
          if (local_90 != 0 || local_8e != 0) goto LAB_0002b25c;
          local_90 = (short)(1 << uVar6 + 1) + -1;
          local_8e = local_90;
          av_write_image_line(&local_90,&local_8c,&local_7c,puVar4,0,0,1,2);
        }
        if (bVar1 == 2) goto LAB_0002b166;
        if ((bVar2 & 4) == 0) {
          uVar6 = ((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xd] & 0x7f) >> 3;
          if (((((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xc] & 0x1f) >> 2) + 1) * 8 <= uVar6)
          goto LAB_0002b1bc;
        }
        else {
          uVar6 = ((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xd] & 0x7f) >> 3;
          if (((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xc] & 0x1f) >> 2 < uVar6)
          goto LAB_0002b27c;
        }
        iVar3 = strncmp(__s1,"bayer_",6);
        if (iVar3 != 0) {
          av_read_image_line(&local_90,&local_8c,&local_7c,puVar4,0,0,2,2,0);
          if (local_90 != 0 || local_8e != 0) goto LAB_0002b25c;
          local_90 = (short)(1 << uVar6 + 1) + -1;
          local_8e = local_90;
          av_write_image_line(&local_90,&local_8c,&local_7c,puVar4,0,0,2,2);
        }
        if (bVar1 == 4) {
          if ((bVar2 & 4) == 0) {
            uVar6 = ((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xf] & 0x7f) >> 3;
            if (((((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xe] & 0x1f) >> 2) + 1) * 8 <= uVar6)
            {
LAB_0002b1bc:
              av_log(0,0,"Assertion %s failed at %s:%d\n",
                     "8*(c->step_minus1+1) >= c->depth_minus1+1","libavutil/pixdesc.c",0x83e);
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          else {
            uVar6 = ((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xf] & 0x7f) >> 3;
            if (((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xe] & 0x1f) >> 2 < uVar6) {
LAB_0002b27c:
              av_log(0,0,"Assertion %s failed at %s:%d\n","c->step_minus1 >= c->depth_minus1",
                     "libavutil/pixdesc.c",0x83c);
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          iVar3 = strncmp(__s1,"bayer_",6);
          if (iVar3 != 0) {
            av_read_image_line(&local_90,&local_8c,&local_7c,puVar4,0,0,3,2,0);
            if (local_90 != 0 || local_8e != 0) {
LAB_0002b25c:
              av_log(0,0,"Assertion %s failed at %s:%d\n","tmp[0] == 0 && tmp[1] == 0",
                     "libavutil/pixdesc.c",0x843);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            local_90 = (short)(1 << uVar6 + 1) + -1;
            local_8e = local_90;
            av_write_image_line(&local_90,&local_8c,&local_7c,puVar4,0,0,3,2);
          }
          goto joined_r0x0002b148;
        }
      }
      if ((*(ushort *)((int)puVar4 + 0xe) & 0x7fff) != 0) {
LAB_0002b17e:
        av_log(0,0,"Assertion %s failed at %s:%d\n",
               "!c->plane && !c->step_minus1 && !c->offset_plus1 && !c->shift && !c->depth_minus1",
               "libavutil/pixdesc.c",0x838);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
joined_r0x0002b148:
    if (iVar5 == 0x14c) {
      return;
    }
    iVar5 = iVar5 + 1;
    puVar4 = (undefined1 *)((int)puVar4 + 0x14);
    __s1 = *(char **)puVar4;
  } while( true );
}
