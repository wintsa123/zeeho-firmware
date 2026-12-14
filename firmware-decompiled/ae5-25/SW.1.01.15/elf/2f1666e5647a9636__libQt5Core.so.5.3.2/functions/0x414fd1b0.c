// 功能：实现 scriptToCode：处理相关业务逻辑；调用 QLocalePrivate::scriptToCode、FUN_414dabfa，使用字符串 "ZzzzArabCyrlDsrtGuruHansHantLatnMongTfngArmnB…"，根据条件分支处理，返回处理结果。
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
