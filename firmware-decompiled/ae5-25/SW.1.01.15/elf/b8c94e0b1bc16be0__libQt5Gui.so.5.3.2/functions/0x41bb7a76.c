// 功能：实现 toTransform：转换、编码或序列化数据；调用 QMatrix4x4::toTransform、QTransform::QTransform，操作全局量 LAB_41bb7acc，根据条件分支处理，返回处理结果。
// 名称：toTransform
// 地址：0x41bb7a76
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::toTransform(float) const */

void QMatrix4x4::toTransform(float param_1)

{
  float fVar1;
  float fVar2;
  QTransform *in_r0;
  float *in_r1;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;

  fVar3 = in_r1[3];
  fVar4 = in_r1[7];
  fVar5 = in_r1[0xf];
  if (param_1 == 1024.0) {
    fVar7 = 0.0009765625;
    fVar1 = in_r1[0xe] * 0.0009765625;
    fVar6 = in_r1[2];
    fVar2 = in_r1[6] * 0.0009765625;
  }
  else {
    if (param_1 == 0.0) goto LAB_41bb7acc;
    fVar6 = 1.0 / param_1;
    fVar7 = in_r1[2];
    fVar1 = fVar6 * in_r1[0xe];
    fVar2 = fVar6 * in_r1[6];
  }
  fVar5 = fVar5 - fVar1;
  fVar4 = fVar4 - fVar2;
  fVar3 = fVar3 - fVar6 * fVar7;
LAB_41bb7acc:
  QTransform::QTransform
            (in_r0,*in_r1,in_r1[1],fVar3,in_r1[4],in_r1[5],fVar4,in_r1[0xc],in_r1[0xd],fVar5);
  return;
}
