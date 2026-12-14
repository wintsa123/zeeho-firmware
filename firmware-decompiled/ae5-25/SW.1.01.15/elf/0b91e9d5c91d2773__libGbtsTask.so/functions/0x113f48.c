// 功能：实现 GetPayloadLengthInfo：检查条件或比较数据并返回判断结果；调用 ap_is_log_enable、get_log_level、__android_log_print、GetBits、__stack_chk_fail，使用字符串 "GetPayloadLengthInfo "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：GetPayloadLengthInfo
// 地址：0x113f48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GetPayloadLengthInfo(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint local_3c;

  iVar3 = __stack_chk_guard;
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"GetPayloadLengthInfo\n");
  }
  iVar6 = DAT_0047b224;
  if (*(char *)(DAT_0047b224 + 0x10) == '\0') {
    uVar5 = GetBits(4);
    iVar10 = DAT_0047b224;
    *(undefined1 *)(iVar6 + 0x1a) = uVar5;
    if (*(char *)(iVar10 + 0x1a) != '\0') {
      uVar9 = 0;
      do {
        uVar5 = GetBits(4);
        *(undefined1 *)(iVar10 + 0x724) = uVar5;
        iVar10 = DAT_0047b224;
        iVar6 = DAT_0047b224 + uVar9;
        iVar7 = (uint)*(byte *)(DAT_0047b224 + 0x724) + DAT_0047b224;
        bVar1 = *(byte *)(iVar7 + 0x624);
        bVar2 = *(byte *)(iVar7 + 0x5a4);
        *(byte *)(iVar6 + 0x524) = bVar1;
        iVar7 = (uint)bVar1 * 8;
        *(byte *)(iVar6 + 0x4a4) = bVar2;
        iVar6 = (uint)*(byte *)(iVar10 + iVar7 + (uint)bVar2 + 0x324) + iVar10;
        bVar1 = *(byte *)(iVar6 + 0x1c);
        if (bVar1 == 0) {
          *(undefined1 *)(iVar6 + 0x3a4) = 0;
          do {
            cVar4 = GetBits(8);
            iVar6 = DAT_0047b224;
            iVar8 = DAT_0047b224 + iVar7 + (uint)bVar2;
            iVar10 = (uint)*(byte *)(iVar8 + 0x324) + DAT_0047b224;
            *(char *)(iVar10 + 0x3a4) = *(char *)(iVar10 + 0x3a4) + cVar4;
          } while (cVar4 == -1);
          bVar1 = *(byte *)(iVar8 + 0x324);
          uVar5 = GetBits(1);
          iVar10 = DAT_0047b224;
          *(undefined1 *)(iVar6 + (uint)bVar1 + 0x6a4) = uVar5;
        }
        else if (bVar1 == 5 || (bVar1 & 0xfb) == 3) {
          uVar5 = GetBits(2);
          iVar10 = DAT_0047b224;
          *(undefined1 *)(iVar6 + 0x424) = uVar5;
        }
        uVar9 = uVar9 + 1 & 0xff;
      } while (uVar9 < *(byte *)(iVar10 + 0x1a));
    }
  }
  else {
    *(undefined1 *)(DAT_0047b224 + 0x1a) = 0;
    local_3c = 0;
    *(undefined1 *)(iVar6 + 0x724) = 0;
    do {
      uVar9 = 0;
      iVar10 = local_3c * 8;
      do {
        if (*(char *)(iVar6 + (uint)*(byte *)(iVar6 + iVar10 + uVar9 + 0x324) + 0x1c) == '\0') {
          iVar6 = ap_is_log_enable();
          if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
            __android_log_print(4,&DAT_002fd634,"GetPayloadLengthInfo2\n");
          }
          *(undefined1 *)
           ((uint)*(byte *)(DAT_0047b224 + iVar10 + uVar9 + 0x324) + DAT_0047b224 + 0x3a4) = 0;
          do {
            cVar4 = GetBits(8);
            iVar6 = ap_is_log_enable();
            if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
              __android_log_print(4,&DAT_002fd634,"*****************%d    %d************\n",
                                  *(undefined1 *)
                                   ((uint)*(byte *)(DAT_0047b224 + iVar10 + uVar9 + 0x324) +
                                    DAT_0047b224 + 0x3a4),cVar4);
            }
            iVar6 = DAT_0047b224;
            iVar7 = (uint)*(byte *)(DAT_0047b224 + iVar10 + uVar9 + 0x324) + DAT_0047b224;
            *(char *)(iVar7 + 0x3a4) = *(char *)(iVar7 + 0x3a4) + cVar4;
          } while (cVar4 == -1);
        }
        else {
          iVar6 = ap_is_log_enable();
          if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
            __android_log_print(4,&DAT_002fd634,"GetPayloadLengthInfo3\n");
          }
          iVar7 = (uint)*(byte *)(DAT_0047b224 + iVar10 + uVar9 + 0x324) + DAT_0047b224;
          bVar1 = *(byte *)(iVar7 + 0x1c);
          iVar6 = DAT_0047b224;
          if (bVar1 == 5 || (bVar1 & 0xfb) == 3) {
            uVar5 = GetBits(2);
            iVar6 = DAT_0047b224;
            *(undefined1 *)(iVar7 + 0x424) = uVar5;
          }
        }
        uVar9 = uVar9 + 1 & 0xff;
      } while (uVar9 <= *(byte *)(iVar6 + 0x19));
      local_3c = local_3c + 1 & 0xff;
    } while (local_3c <= *(byte *)(iVar6 + 0x18));
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
