// 功能：功能未能确认；函数体调用了 FUN_414dabfa。
// 名称：scriptToCode
// 地址：0x414fd1b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocalePrivate::scriptToCode(QLocale::Script) */

QLocalePrivate * __thiscall QLocalePrivate::scriptToCode(QLocalePrivate *this,int param_2)

{
  if ((param_2 == 0) || (0x68 < param_2)) {
    *(undefined1 **)this = QArrayData::shared_null;
  }
  else {
    FUN_414dabfa(this,"ZzzzArabCyrlDsrtGuruHansHantLatnMongTfngArmnBengCherDevaEthiGeorGrekGujrHebrJpanKhmrKndaKoreLaooMlymMymrOryaTamlTeluThaaThaiTibtSinhSyrcYiiiVaiiAvstBaliBamuBatkBopoBrahBugiBuhdCansCariCakmChamCoptCprtEgypLisuGlagGothHaniHangHanoArmiPhliPrtiJavaKthiKanaKaliKharLanaLepcLimbLinbLyciLydiMandMteiMeroMercNkooTaluOgamOlckItalXpeoSarbOrkhOsmaPhagPhnxPlrdRjngRunrSamrSaurShrdShawSoraXsuxSundSyloTglgTagbTaleTavtTakrUgarBraiHira"
                      + param_2 * 4,4);
  }
  return this;
}
