// 功能：实现 png_set_filter：设置、写入或发送数据；调用 png_error、FUN_42057d44、FUN_42057d2c、png_malloc，使用字符串 "Unknown custom filter method"，并访问全局量 LAB_420676f4，按多分支选择处理路径。
// 名称：png_set_filter
// 地址：0x42067638
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_filter(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;

  bVar3 = (byte)param_3;
  if (param_1 == 0) {
    return;
  }
  if ((((uint)(param_2 == 0x40) & *(uint *)(param_1 + 0x39c) >> 2) == 0) && (param_2 != 0)) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Unknown custom filter method",*(uint *)(param_1 + 0x39c),0,param_4);
  }
  switch(param_3 & 0xff) {
  case 1:
    *(undefined1 *)(param_1 + 0x296) = 0x10;
    break;
  case 2:
    *(undefined1 *)(param_1 + 0x296) = 0x20;
    break;
  case 3:
    *(undefined1 *)(param_1 + 0x296) = 0x40;
    break;
  case 4:
    *(undefined1 *)(param_1 + 0x296) = 0x80;
    break;
  case 5:
  case 6:
  case 7:
    FUN_42057d44(param_1,"Unknown row filter for method 0");
  case 0:
    *(undefined1 *)(param_1 + 0x296) = 8;
    break;
  default:
    *(byte *)(param_1 + 0x296) = bVar3;
  }
  if (*(int *)(param_1 + 0x26c) == 0) goto LAB_420676f4;
  if (*(int *)(param_1 + 0x24c) == 1) {
    iVar2 = *(int *)(param_1 + 0x248);
    uVar5 = param_3 & 0xffffff1f;
    bVar3 = (byte)uVar5;
    if (iVar2 == 1) goto LAB_42067734;
    uVar5 = (param_3 & 0x1f) >> 4;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x248);
    uVar5 = param_3;
    if (iVar2 == 1) {
LAB_42067734:
      param_3 = uVar5 & 0xffffff2f;
    }
    bVar3 = (byte)param_3;
    if (((param_3 & 0xe0) == 0) || (*(int *)(param_1 + 0x268) != 0)) {
      uVar5 = -((int)(param_3 << 0x1b) >> 0x1f);
      if ((param_3 & 0x20) != 0) {
        uVar5 = uVar5 + 1;
      }
      if ((param_3 & 0x40) != 0) {
        uVar5 = uVar5 + 1;
      }
      if ((param_3 & 0x80) != 0) {
        uVar5 = uVar5 + 1;
      }
    }
    else {
      uVar5 = (param_3 & 0x1f) >> 4;
      bVar3 = bVar3 & 0x1f;
      FUN_42057d2c(param_1,"png_set_filter: UP/AVG/PAETH cannot be added after start");
      iVar2 = *(int *)(param_1 + 0x248);
    }
  }
  uVar4 = (int)(short)(ushort)*(byte *)(param_1 + 0x29c) *
          (int)(short)(ushort)*(byte *)(param_1 + 0x299);
  if (uVar4 < 8) {
    uVar4 = iVar2 * uVar4 + 7 >> 3;
  }
  else {
    uVar4 = (uVar4 >> 3) * iVar2;
  }
  if (*(int *)(param_1 + 0x270) == 0) {
    uVar1 = png_malloc(param_1,uVar4 + 1);
    *(undefined4 *)(param_1 + 0x270) = uVar1;
  }
  if ((1 < (int)uVar5) && (*(int *)(param_1 + 0x274) == 0)) {
    uVar1 = png_malloc(param_1,uVar4 + 1);
    *(undefined4 *)(param_1 + 0x274) = uVar1;
  }
LAB_420676f4:
  *(byte *)(param_1 + 0x296) = bVar3;
  return;
}
