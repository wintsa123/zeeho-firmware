// 功能：功能未能确认；可见对 QChar::toUpper 的调用。
// 名称：codeToScript
// 地址：0x414fd080
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocalePrivate::codeToScript(QString const&) */

int QLocalePrivate::codeToScript(QString *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  char *pcVar7;

  if (*(int *)(*(int *)param_1 + 4) == 4) {
    uVar1 = FUN_414fcef2(*(int *)param_1,0);
    uVar1 = QChar::toUpper((uint)uVar1);
    if (0xff < uVar1) {
      uVar1 = 0;
    }
    uVar2 = FUN_414fcef2(*(undefined4 *)param_1,1);
    uVar3 = FUN_414fceea(uVar2);
    if (0xff < uVar3) {
      uVar3 = 0;
    }
    uVar2 = FUN_414fcef2(*(undefined4 *)param_1,2);
    uVar4 = FUN_414fceea(uVar2);
    if (0xff < uVar4) {
      uVar4 = 0;
    }
    uVar2 = FUN_414fcef2(*(undefined4 *)param_1,3);
    uVar5 = FUN_414fceea(uVar2);
    pcVar7 =
    "ZzzzArabCyrlDsrtGuruHansHantLatnMongTfngArmnBengCherDevaEthiGeorGrekGujrHebrJpanKhmrKndaKoreLaooMlymMymrOryaTamlTeluThaaThaiTibtSinhSyrcYiiiVaiiAvstBaliBamuBatkBopoBrahBugiBuhdCansCariCakmChamCoptCprtEgypLisuGlagGothHaniHangHanoArmiPhliPrtiJavaKthiKanaKaliKharLanaLepcLimbLinbLyciLydiMandMteiMeroMercNkooTaluOgamOlckItalXpeoSarbOrkhOsmaPhagPhnxPlrdRjngRunrSamrSaurShrdShawSoraXsuxSundSyloTglgTagbTaleTavtTakrUgarBraiHira"
    ;
    if (0xff < uVar5) {
      uVar5 = 0;
    }
    iVar6 = 0;
    do {
      if (((((ushort)(byte)*pcVar7 == (uVar1 & 0xff)) && ((ushort)(byte)pcVar7[1] == (uVar3 & 0xff))
           ) && ((ushort)(byte)pcVar7[2] == (uVar4 & 0xff))) &&
         ((ushort)(byte)pcVar7[3] == (uVar5 & 0xff))) {
        return iVar6;
      }
      iVar6 = iVar6 + 1;
      pcVar7 = pcVar7 + 4;
    } while (iVar6 != 0x68);
  }
  return 0;
}
