// 功能：实现 toHtmlEscaped：处理相关业务逻辑；调用 QString::toHtmlEscaped、VectorSignedToFloat、FUN_414e775e、reallocData、FUN_4150c7a4，使用字符串 "&amp;"，并访问全局量 DAT_416214af，根据条件分支处理。
// 名称：toHtmlEscaped
// 地址：0x4150f176
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::toHtmlEscaped() const */

void QString::toHtmlEscaped(void)

{
  short sVar1;
  QString *in_r0;
  undefined4 uVar2;
  int *in_r1;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  undefined4 local_48 [9];

  *(undefined1 **)in_r0 = QArrayData::shared_null;
  iVar7 = *(int *)(*in_r1 + 4);
  VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  FUN_414e775e();
  iVar6 = 0;
  do {
    if (iVar7 <= iVar6) {
      puVar5 = *(uint **)in_r0;
      if ((1 < *puVar5) || (puVar5[1] + 1 < (puVar5[2] & 0x7fffffff))) {
        reallocData(in_r0,puVar5[1] + 1,false);
      }
      iVar6 = *(int *)in_r0;
      if (*(char *)(iVar6 + 0xb) < '\0') {
        *(byte *)(iVar6 + 0xb) = *(byte *)(iVar6 + 0xb) & 0x7f;
      }
      return;
    }
    sVar1 = FUN_4150c7a4(*in_r1,iVar6);
    if (sVar1 == 0x3c) {
      FUN_414dabe4(local_48 + 6,&DAT_416214af);
      uVar2 = local_48[6];
      uVar3 = local_48[7];
      puVar4 = local_48;
LAB_4150f1e4:
      *puVar4 = uVar2;
      puVar4[1] = uVar3;
      append();
    }
    else {
      sVar1 = FUN_4150c7a4(*in_r1);
      if (sVar1 == 0x3e) {
        FUN_414dabe4(local_48 + 6,&DAT_416214b4);
        puVar4 = local_48 + 2;
        uVar2 = local_48[6];
        uVar3 = local_48[7];
        goto LAB_4150f1e4;
      }
      sVar1 = FUN_4150c7a4(*in_r1);
      if (sVar1 == 0x26) {
        FUN_414dabe4(local_48 + 6,"&amp;");
        puVar4 = local_48 + 4;
        uVar2 = local_48[6];
        uVar3 = local_48[7];
        goto LAB_4150f1e4;
      }
      sVar1 = FUN_4150c7a4(*in_r1);
      if (sVar1 == 0x22) {
        FUN_414dabe4(local_48 + 4,"&quot;");
        puVar4 = local_48 + 6;
        uVar2 = local_48[4];
        uVar3 = local_48[5];
        goto LAB_4150f1e4;
      }
      FUN_4150c7a4(*in_r1);
      FUN_414e76c0();
    }
    iVar6 = iVar6 + 1;
  } while( true );
}
