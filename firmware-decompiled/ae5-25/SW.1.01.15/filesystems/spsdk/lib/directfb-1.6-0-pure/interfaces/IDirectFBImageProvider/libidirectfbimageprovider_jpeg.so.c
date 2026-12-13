/* Ghidra decompilation; not original vendor source. */
/* Program: libidirectfbimageprovider_jpeg.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010a90 */

void _DT_INIT(void)

{
  FUN_00010c24();
  return;
}



/* FUNCTION dfb_surface_lock_buffer @ 00010ab0 */

void dfb_surface_lock_buffer(void)

{
  dfb_surface_lock_buffer();
  return;
}



/* FUNCTION jpeg_finish_decompress @ 00010abc */

void jpeg_finish_decompress(void)

{
  jpeg_finish_decompress();
  return;
}



/* FUNCTION dfb_primary_layer_pixelformat @ 00010ad4 */

void dfb_primary_layer_pixelformat(void)

{
  dfb_primary_layer_pixelformat();
  return;
}



/* FUNCTION strchr @ 00010ae0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION strcasecmp @ 00010aec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION jpeg_calc_output_dimensions @ 00010af8 */

void jpeg_calc_output_dimensions(void)

{
  jpeg_calc_output_dimensions();
  return;
}



/* FUNCTION dfb_surface_unlock_buffer @ 00010b04 */

void dfb_surface_unlock_buffer(void)

{
  dfb_surface_unlock_buffer();
  return;
}



/* FUNCTION direct_messages_error @ 00010b10 */

void direct_messages_error(void)

{
  direct_messages_error();
  return;
}



/* FUNCTION dfb_scale_linear_32 @ 00010b2c */

void dfb_scale_linear_32(void)

{
  dfb_scale_linear_32();
  return;
}



/* FUNCTION _setjmp @ 00010b38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _setjmp(__jmp_buf_tag *__env)

{
  int iVar1;
  
  iVar1 = _setjmp(__env);
  return iVar1;
}



/* FUNCTION DirectFBError @ 00010b44 */

void DirectFBError(void)

{
  DirectFBError();
  return;
}



/* FUNCTION jpeg_abort_decompress @ 00010b50 */

void jpeg_abort_decompress(void)

{
  jpeg_abort_decompress();
  return;
}



/* FUNCTION jpeg_read_header @ 00010b5c */

void jpeg_read_header(void)

{
  jpeg_read_header();
  return;
}



/* FUNCTION jpeg_destroy_decompress @ 00010b68 */

void jpeg_destroy_decompress(void)

{
  jpeg_destroy_decompress();
  return;
}



/* FUNCTION direct_calloc @ 00010b74 */

void direct_calloc(void)

{
  direct_calloc();
  return;
}



/* FUNCTION direct_messages_warn @ 00010b8c */

void direct_messages_warn(void)

{
  direct_messages_warn();
  return;
}



/* FUNCTION dfb_copy_buffer_32 @ 00010ba8 */

void dfb_copy_buffer_32(void)

{
  dfb_copy_buffer_32();
  return;
}



/* FUNCTION jpeg_CreateDecompress @ 00010bb4 */

void jpeg_CreateDecompress(void)

{
  jpeg_CreateDecompress();
  return;
}



/* FUNCTION jpeg_start_decompress @ 00010bc0 */

void jpeg_start_decompress(void)

{
  jpeg_start_decompress();
  return;
}



/* FUNCTION jpeg_read_scanlines @ 00010bcc */

void jpeg_read_scanlines(void)

{
  jpeg_read_scanlines();
  return;
}



/* FUNCTION direct_messages_info @ 00010bd8 */

void direct_messages_info(void)

{
  direct_messages_info();
  return;
}



/* FUNCTION __cxa_finalize @ 00010be4 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION jpeg_std_error @ 00010bf0 */

void jpeg_std_error(void)

{
  jpeg_std_error();
  return;
}



/* FUNCTION direct_free @ 00010c00 */

void direct_free(void)

{
  direct_free();
  return;
}



/* FUNCTION IDirectFBImageProvider_JPEG_dtor @ 00010c0c */

void processEntry IDirectFBImageProvider_JPEG_dtor(void)

{
  (*(code *)&LAB_00010b20)(&PTR_s_HxDpG_00022098);
  return;
}



/* FUNCTION IDirectFBImageProvider_JPEG_ctor @ 00010c18 */

void IDirectFBImageProvider_JPEG_ctor(void)

{
  (*(code *)&LAB_00010b9c)(&PTR_s_HxDpG_00022098);
  return;
}



/* FUNCTION FUN_00010c24 @ 00010c24 */

/* WARNING: Removing unreachable block (ram,0x00010c38) */

void FUN_00010c24(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010c48 @ 00010c48 */

/* WARNING: Removing unreachable block (ram,0x00010c58) */
/* WARNING: Removing unreachable block (ram,0x00010c5e) */

void FUN_00010c48(void)

{
  return;
}



/* FUNCTION FUN_00010c74 @ 00010c74 */

/* WARNING: Removing unreachable block (ram,0x00010c8c) */
/* WARNING: Removing unreachable block (ram,0x00010c92) */

void FUN_00010c74(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010ca8 */

void _FINI_0(void)

{
  if (DAT_000220b0 == '\0') {
    __cxa_finalize(PTR_LOOP_00022094);
    FUN_00010c48();
    DAT_000220b0 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010ce8 */

/* WARNING: Removing unreachable block (ram,0x00010c8c) */
/* WARNING: Removing unreachable block (ram,0x00010c92) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010d14 @ 00010d14 */

void FUN_00010d14(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  puVar1 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 4))
                     (param_1,0,0x2c,(code *)**(undefined4 **)(param_1 + 4),param_4);
  pcVar3 = (code *)**(undefined4 **)(param_1 + 4);
  *(undefined4 **)(param_1 + 0x18) = puVar1;
  uVar2 = (*pcVar3)(param_1,0,0x10000);
  puVar1[8] = param_2;
  puVar1[9] = param_3;
  puVar1[4] = &LAB_00011044_1;
  puVar1[2] = &LAB_00010d04_1;
  puVar1[3] = 0x10fa9;
  puVar1[10] = 0;
  puVar1[7] = uVar2;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[5] = jpeg_resync_to_restart;
  puVar1[6] = &DAT_00010d11;
  return;
}



/* FUNCTION FUN_00010de4 @ 00010de4 */

undefined4 FUN_00010de4(int *param_1)

{
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return 0;
}



/* FUNCTION FUN_00010fa8 @ 00010fa8 */

undefined4 FUN_00010fa8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_14;
  
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  local_14 = 0;
  iVar3 = puVar2[8];
  (**(code **)(iVar3 + 0x2c))(iVar3,0x10000,1);
  if (puVar2[9] == 0) {
    iVar3 = (**(code **)(iVar3 + 0x30))(iVar3,0x10000,puVar2[7],&local_14);
  }
  else {
    iVar3 = (**(code **)(iVar3 + 0x34))(iVar3,0x10000,puVar2[10],puVar2[7],&local_14);
    puVar2[10] = puVar2[10] + local_14;
  }
  if (iVar3 == 0) {
    iVar1 = local_14;
    if (local_14 == 0) {
      *(undefined1 *)puVar2[7] = 0xff;
      *(undefined1 *)(puVar2[7] + 1) = 0xd9;
      iVar1 = 2;
    }
  }
  else {
    *(undefined1 *)puVar2[7] = 0xff;
    *(undefined1 *)(puVar2[7] + 1) = 0xd9;
    local_14 = 2;
    iVar1 = 2;
    if (iVar3 != 0x192fa3c8) {
      DirectFBError("(DirectFB/ImageProvider_JPEG) GetData failed");
      iVar1 = local_14;
    }
  }
  *puVar2 = puVar2[7];
  puVar2[1] = iVar1;
  return 1;
}



/* FUNCTION FUN_00011188 @ 00011188 */

bool FUN_00011188(int param_1)

{
  int iVar1;
  
  iVar1 = _setjmp((__jmp_buf_tag *)(param_1 + 0x88));
  return iVar1 != 0;
}



/* FUNCTION FUN_00011198 @ 00011198 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00011198(int *param_1,int *param_2,int *param_3)

{
  undefined1 *puVar1;
  byte *pbVar2;
  int iVar3;
  undefined *puVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  code *pcVar13;
  ushort *puVar14;
  undefined2 *puVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  int *piVar20;
  int *piVar21;
  int local_490;
  byte *local_480;
  undefined1 auStack_464 [4];
  int local_460;
  int local_45c;
  int iStack_458;
  int local_454;
  int local_450;
  int local_44c;
  uint local_448;
  uint local_444;
  int local_440;
  int local_43c;
  uint local_438;
  undefined4 local_434;
  undefined1 auStack_430 [20];
  int local_41c;
  int local_410;
  undefined4 local_408;
  int local_404;
  undefined4 local_3dc;
  undefined4 local_3d8;
  uint local_3d4;
  undefined4 local_3c0;
  uint local_398;
  uint local_394;
  undefined4 local_38c;
  uint local_37c;
  undefined *local_238;
  undefined *local_234;
  undefined4 uStack_230;
  undefined4 local_22c;
  
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar17 = *param_1;
  if ((iVar17 == 0) || (iVar12 = *param_2, iVar12 == 0)) {
    return 0x192fa3ac;
  }
  iVar16 = *(int *)(iVar12 + 0x68);
  if (iVar16 == 0) {
    return 0x192fa3bd;
  }
  iVar3 = (*(code *)param_2[9])(param_2,auStack_464);
  if (iVar3 != 0) {
    return iVar3;
  }
  local_45c = *(int *)(iVar12 + 0x38);
  piVar21 = &local_460;
  local_460 = *(int *)(iVar12 + 0x34);
  iStack_458 = *(int *)(iVar12 + 0x3c) + local_460 + -1;
  local_454 = *(int *)(iVar12 + 0x40) + local_45c + -1;
  if (param_3 == (int *)0x0) {
    local_450 = *(int *)(iVar12 + 0x14);
    local_44c = *(int *)(iVar12 + 0x18);
    local_448 = *(uint *)(iVar12 + 0x1c);
    local_444 = *(uint *)(iVar12 + 0x20);
  }
  else {
    if ((param_3[2] < 1) || (param_3[3] < 1)) {
      return 0x192fa3b1;
    }
    local_448 = param_3[2];
    local_444 = param_3[3];
    local_44c = *(int *)(iVar12 + 0x18) + param_3[1];
    local_450 = *param_3 + *(int *)(iVar12 + 0x14);
    bVar19 = SBORROW4(local_450,iStack_458);
    iVar12 = local_450 - iStack_458;
    bVar18 = local_450 == iStack_458;
    if (local_450 <= iStack_458) {
      bVar19 = SBORROW4(local_44c,local_454);
      iVar12 = local_44c - local_454;
      bVar18 = local_44c == local_454;
    }
    if (!bVar18 && iVar12 < 0 == bVar19) {
      return 0;
    }
    if ((int)(local_448 + local_450) <= local_460) {
      return 0;
    }
    if (param_3[3] + local_44c <= local_45c) {
      return 0;
    }
  }
  piVar20 = &local_450;
  puVar4 = (undefined *)dfb_surface_lock_buffer(iVar16,1,1,2,auStack_430);
  if (puVar4 != (undefined *)0x0) {
    return (int)puVar4;
  }
  if (*(int *)(iVar17 + 0x24) != 0) {
    if (((local_44c == 0 && local_450 == 0) && (local_448 == *(uint *)(iVar17 + 0x28))) &&
       (local_444 == *(uint *)(iVar17 + 0x2c))) {
      iVar12 = iVar16;
      dfb_scale_linear_32();
      pcVar13 = *(code **)(iVar17 + 0x10);
      if (pcVar13 != (code *)0x0) {
        uStack_230 = *(undefined4 *)(iVar17 + 0x28);
        local_22c = *(undefined4 *)(iVar17 + 0x2c);
        local_238 = puVar4;
        local_234 = puVar4;
        (*pcVar13)(&local_238,*(undefined4 *)(iVar17 + 0x14),local_22c,pcVar13,local_410,piVar20,
                   iVar12,piVar21);
      }
      dfb_surface_unlock_buffer(iVar16,auStack_430);
      return 0;
    }
    direct_free();
    *(undefined4 *)(iVar17 + 0x24) = 0;
    *(undefined4 *)(iVar17 + 0x28) = 0;
    *(undefined4 *)(iVar17 + 0x2c) = 0;
  }
  local_408 = jpeg_std_error(&local_238);
  local_238 = &DAT_00010f9d;
  iVar12 = FUN_00011188(&local_238);
  if (iVar12 != 0) {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_error("ImageProvider/JPEG: Error during decoding!\n");
    }
    jpeg_destroy_decompress(&local_408);
    if (*(int *)(iVar17 + 0x24) == 0) {
      dfb_surface_unlock_buffer(iVar16,auStack_430);
      return 0x192fa3a9;
    }
    dfb_scale_linear_32(*(int *)(iVar17 + 0x24),*(undefined4 *)(iVar17 + 0x28),
                        *(undefined4 *)(iVar17 + 0x2c),local_41c,local_410,piVar20,iVar16,piVar21);
    dfb_surface_unlock_buffer(iVar16,auStack_430);
    if (*(code **)(iVar17 + 0x10) == (code *)0x0) {
      return 0x192fa3ca;
    }
    local_438 = *(undefined4 *)(iVar17 + 0x28);
    local_434 = *(undefined4 *)(iVar17 + 0x2c);
    local_440 = 0;
    local_43c = 0;
    iVar17 = (**(code **)(iVar17 + 0x10))(&local_440,*(undefined4 *)(iVar17 + 0x14));
    if (iVar17 == 0) {
      return 0x192fa3ca;
    }
    return 0x192fa3c0;
  }
  jpeg_CreateDecompress(&local_408,0x3e,0x1d0);
  FUN_00010d14(&local_408,*(undefined4 *)(iVar17 + 4),0);
  jpeg_read_header(&local_408,1);
  local_3d8 = 1;
  local_3d4 = 1;
  jpeg_calc_output_dimensions(&local_408);
  if ((local_398 == local_448) && (local_394 == local_444)) {
    local_38c = 3;
    if (*(int *)(iVar16 + 0xd8) == 0x200808) {
      if (local_450 != 0 || local_44c != 0) {
        local_490 = 1;
        goto LAB_00011810;
      }
      local_3dc = 3;
      local_490 = 1;
      iVar12 = 0;
    }
    else {
      if (*(int *)(iVar16 + 0xd8) != 0x10100810) {
        local_490 = 1;
LAB_0001141c:
        local_38c = 3;
        iVar12 = 0;
        goto LAB_0001141e;
      }
      iVar12 = local_410 * *(int *)(iVar16 + 0xd4);
      if (local_44c != 0 || local_450 != 0) {
        local_490 = 1;
        goto LAB_00011844;
      }
      if (-1 < *direct_config << 0x1e) {
        direct_messages_info("JPEG: Using YCbCr color space directly! (%dx%d)\n");
      }
      local_3dc = 3;
      local_490 = 1;
    }
  }
  else {
    if ((local_450 == 0) && ((local_44c == 0 && (local_3d4 < 8)))) {
      while (local_448 <= local_398 >> 1) {
        if ((local_394 >> 1 < local_444) ||
           (local_3d4 = local_3d4 << 1, jpeg_calc_output_dimensions(&local_408), 7 < local_3d4))
        break;
      }
    }
    if (*(int *)(iVar16 + 0xd8) == 0x200808) {
      local_490 = 0;
LAB_00011810:
      local_38c = 3;
      if (-1 < *direct_config << 0x1e) {
        direct_messages_info
                  ("JPEG: Going through RGB color space! (%dx%d -> %dx%d @%d,%d)\n",local_398,
                   local_394,local_448,local_444,local_450,local_44c);
      }
      iVar12 = 0;
      local_3dc = 2;
    }
    else {
      if (*(int *)(iVar16 + 0xd8) != 0x10100810) {
        local_490 = 0;
        goto LAB_0001141c;
      }
      local_490 = 0;
      iVar12 = local_410 * *(int *)(iVar16 + 0xd4);
LAB_00011844:
      local_38c = 3;
      if (-1 < *direct_config << 0x1e) {
        direct_messages_info
                  ("JPEG: Going through RGB color space! (%dx%d -> %dx%d @%d,%d)\n",local_398,
                   local_394,local_448,local_444,local_450,local_44c);
      }
LAB_0001141e:
      local_3dc = 2;
    }
  }
  if (*(int *)(iVar17 + 0x30) << 0x1f < 0) {
    local_3c0 = 1;
  }
  jpeg_start_decompress(&local_408);
  *(uint *)(iVar17 + 0x28) = local_398;
  pcVar13 = *(code **)(local_404 + 8);
  *(uint *)(iVar17 + 0x2c) = local_394;
  piVar5 = (int *)(*pcVar13)(&local_408,1,local_398 * 3);
  puVar6 = (uint *)direct_calloc(*(undefined4 *)(iVar17 + 0x2c),*(int *)(iVar17 + 0x28) << 2);
  *(uint **)(iVar17 + 0x24) = puVar6;
  if (puVar6 == (uint *)0x0) {
    dfb_surface_unlock_buffer(iVar16,auStack_430);
    direct_messages_warn
              ("IDirectFBImageProvider_JPEG_RenderTo","idirectfbimageprovider_jpeg.c",0x254,
               "out of memory");
    return 0x192fa3b2;
  }
  if (local_37c < local_394) {
    iVar3 = 0;
    do {
      jpeg_read_scanlines(&local_408,piVar5,1);
      if (*(int *)(iVar16 + 0xd8) == 0x200808) {
        if (local_490 == 0) goto LAB_000114d0;
        local_480 = (byte *)*piVar5;
        iVar7 = (int)local_448 / 2;
        if ((int)local_448 < 2) {
          iVar7 = 0;
        }
        else {
          puVar8 = (uint *)(local_41c + -4);
          iVar11 = 0;
          pbVar2 = local_480;
          do {
            iVar11 = iVar11 + 1;
            puVar8 = puVar8 + 1;
            *puVar8 = (uint)pbVar2[5] << 0x10 | (uint)pbVar2[3] << 0x18 | (uint)pbVar2[1] |
                      (uint)*pbVar2 << 8;
            pbVar2 = pbVar2 + 6;
          } while (iVar11 < iVar7);
          iVar11 = iVar7 * 6;
          if ((int)local_448 < 2) {
            iVar11 = 6;
          }
          local_480 = local_480 + iVar11;
          if (iVar7 < 1) {
            iVar7 = 1;
          }
        }
        if ((int)(local_448 << 0x1f) < 0) {
          *(uint *)(local_41c + iVar7 * 4) =
               (uint)local_480[1] << 0x10 | (uint)*local_480 << 0x18 | (uint)local_480[1] |
               (uint)*local_480 << 8;
        }
LAB_00011630:
        local_41c = local_410 + local_41c;
        if (*(code **)(iVar17 + 0x10) == (code *)0x0) goto LAB_00011514;
        local_438 = *(uint *)(iVar17 + 0x28);
        local_440 = 0;
        local_434 = 1;
        local_43c = iVar3;
        iVar7 = (**(code **)(iVar17 + 0x10))(&local_440,*(undefined4 *)(iVar17 + 0x14));
LAB_0001165a:
        iVar11 = *(int *)(iVar17 + 0x28);
        if (local_394 <= local_37c) {
          if (local_490 != 0) goto LAB_000118bc;
          local_490 = iVar7;
          goto LAB_00011880;
        }
        if (iVar7 != 0) {
          bVar18 = local_490 == 0;
          local_490 = iVar7;
          if (bVar18) goto LAB_00011880;
          goto LAB_0001168e;
        }
      }
      else {
        if (*(int *)(iVar16 + 0xd8) == 0x10100810) {
          if (local_490 != 0) {
            local_480 = (byte *)*piVar5;
            iVar11 = local_41c + iVar12 * 2;
            iVar7 = (int)local_448 / 2;
            if ((int)local_448 < 2) {
              iVar7 = 0;
            }
            else {
              puVar15 = (undefined2 *)(local_41c + -2);
              puVar14 = (ushort *)(iVar11 + -2);
              iVar10 = 0;
              puVar1 = local_480;
              do {
                iVar10 = iVar10 + 1;
                puVar15 = puVar15 + 1;
                *puVar15 = CONCAT11(puVar1[3],*puVar1);
                puVar14 = puVar14 + 1;
                *puVar14 = ((ushort)(byte)puVar1[2] + (ushort)(byte)puVar1[5]) * 0x80 & 0xff00 |
                           (ushort)((uint)(byte)puVar1[1] + (uint)(byte)puVar1[4] >> 1);
                puVar1 = puVar1 + 6;
              } while (iVar10 < iVar7);
              iVar10 = iVar7 * 6;
              if ((int)local_448 < 2) {
                iVar10 = 6;
              }
              local_480 = local_480 + iVar10;
              if (iVar7 < 1) {
                iVar7 = 1;
              }
            }
            if ((int)(local_448 << 0x1f) < 0) {
              *(byte *)(local_41c + local_448 + -1) = *local_480;
              *(undefined2 *)(iVar11 + iVar7 * 2) = *(undefined2 *)(local_480 + 1);
            }
            goto LAB_00011630;
          }
LAB_000114d0:
          iVar10 = *(int *)(iVar17 + 0x28);
          iVar7 = *piVar5;
          iVar11 = 0;
          if (iVar10 != 0) goto LAB_000114da;
        }
        else {
          iVar10 = *(int *)(iVar17 + 0x28);
          iVar7 = *piVar5;
          if (iVar10 != 0) {
LAB_000114da:
            puVar8 = puVar6;
            iVar11 = iVar7 + 3;
            do {
              iVar9 = iVar11 + 3;
              *puVar8 = (uint)*(byte *)(iVar11 + -2) << 8 | (uint)*(byte *)(iVar11 + -3) << 0x10 |
                        (uint)*(byte *)(iVar11 + -1) | 0xff000000;
              puVar8 = puVar8 + 1;
              iVar11 = iVar9;
            } while (iVar7 + (iVar10 + 1) * 3 != iVar9);
          }
          if (local_490 != 0) {
            local_440 = local_450;
            local_438 = local_448;
            local_43c = local_44c + iVar3;
            local_434 = 1;
            dfb_copy_buffer_32(puVar6,local_41c,local_410,&local_440,iVar16,piVar21);
            iVar7 = 0;
            if (*(code **)(iVar17 + 0x10) != (code *)0x0) {
              local_438 = *(uint *)(iVar17 + 0x28);
              local_440 = 0;
              local_434 = 1;
              local_43c = iVar3;
              iVar7 = (**(code **)(iVar17 + 0x10))(&local_440,*(undefined4 *)(iVar17 + 0x14));
            }
            goto LAB_0001165a;
          }
LAB_00011514:
          iVar11 = *(int *)(iVar17 + 0x28);
        }
        if (local_394 <= local_37c) goto LAB_000118f0;
      }
      puVar6 = puVar6 + iVar11;
      iVar3 = iVar3 + 1;
    } while( true );
  }
  if (local_490 != 0) goto LAB_000118c2;
  iVar11 = *(int *)(iVar17 + 0x28);
LAB_00011880:
  dfb_scale_linear_32(*(undefined4 *)(iVar17 + 0x24),iVar11,*(undefined4 *)(iVar17 + 0x2c),local_41c
                      ,local_410,piVar20,iVar16,piVar21);
  iVar7 = local_490;
  if (*(code **)(iVar17 + 0x10) != (code *)0x0) {
    local_438 = *(uint *)(iVar17 + 0x28);
    local_434 = *(undefined4 *)(iVar17 + 0x2c);
    local_440 = 0;
    local_43c = 0;
    iVar7 = (**(code **)(iVar17 + 0x10))(&local_440,*(undefined4 *)(iVar17 + 0x14));
  }
LAB_000118bc:
  if (iVar7 != 0) {
LAB_0001168e:
    jpeg_abort_decompress(&local_408);
    direct_free(*(undefined4 *)(iVar17 + 0x24));
    *(undefined4 *)(iVar17 + 0x24) = 0;
    jpeg_destroy_decompress(&local_408);
    dfb_surface_unlock_buffer(iVar16,auStack_430);
    return 0x192fa3c0;
  }
LAB_000118c2:
  jpeg_finish_decompress(&local_408);
  jpeg_destroy_decompress(&local_408);
  dfb_surface_unlock_buffer(iVar16,auStack_430);
  return 0;
LAB_000118f0:
  if (local_490 != 0) goto LAB_000118c2;
  goto LAB_00011880;
}



/* FUNCTION _DT_FINI @ 000119d4 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION dfb_surface_lock_buffer @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_surface_lock_buffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION jpeg_finish_decompress @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void jpeg_finish_decompress(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00023008 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_primary_layer_pixelformat @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_primary_layer_pixelformat(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION jpeg_calc_output_dimensions @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */

void jpeg_calc_output_dimensions(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION jpeg_resync_to_restart @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */

void jpeg_resync_to_restart(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_surface_unlock_buffer @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_surface_unlock_buffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_error @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_error(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectUnregisterInterface @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void DirectUnregisterInterface(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_scale_linear_32 @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_scale_linear_32(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _setjmp @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _setjmp(__jmp_buf_tag *__env)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectFBError @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */

void DirectFBError(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION jpeg_abort_decompress @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */

void jpeg_abort_decompress(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION jpeg_read_header @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */

void jpeg_read_header(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION jpeg_destroy_decompress @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */

void jpeg_destroy_decompress(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_calloc @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */

void direct_calloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION longjmp @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void longjmp(__jmp_buf_tag *__env,int __val)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_warn @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_warn(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectRegisterInterface @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */

void DirectRegisterInterface(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_copy_buffer_32 @ 00023064 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_copy_buffer_32(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION jpeg_CreateDecompress @ 00023068 */

/* WARNING: Control flow encountered bad instruction data */

void jpeg_CreateDecompress(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION jpeg_start_decompress @ 0002306c */

/* WARNING: Control flow encountered bad instruction data */

void jpeg_start_decompress(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 00023070 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION jpeg_read_scanlines @ 00023074 */

/* WARNING: Control flow encountered bad instruction data */

void jpeg_read_scanlines(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_info @ 00023078 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_info(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0002307c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION jpeg_std_error @ 00023080 */

/* WARNING: Control flow encountered bad instruction data */

void jpeg_std_error(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_free @ 00023084 */

/* WARNING: Control flow encountered bad instruction data */

void direct_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


