// 功能：构造 ProblemFeedback 对象。
// 名称：ProblemFeedback
// 地址：0x148cfc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::ProblemFeedback(QWidget*) */

ProblemFeedback * __thiscall
ProblemFeedback::ProblemFeedback(ProblemFeedback *this,QWidget *param_1)

{
  int iVar1;
  bool bVar2;
  QString aQStack_100 [4];
  QString aQStack_fc [4];
  QString aQStack_f8 [4];
  QString aQStack_f4 [4];
  QString aQStack_f0 [4];
  QString aQStack_ec [4];
  QString aQStack_e8 [4];
  QString aQStack_e4 [4];
  QString aQStack_e0 [4];
  QString aQStack_dc [4];
  QString aQStack_d8 [4];
  QString aQStack_d4 [4];
  QString aQStack_d0 [4];
  QString aQStack_cc [4];
  QString aQStack_c8 [4];
  QString aQStack_c4 [4];
  QString aQStack_c0 [4];
  QString aQStack_bc [4];
  QString aQStack_b8 [4];
  QString aQStack_b4 [4];
  QString aQStack_b0 [4];
  QString aQStack_ac [4];
  QString aQStack_a8 [4];
  QString aQStack_a4 [4];
  QString aQStack_a0 [4];
  QString aQStack_9c [4];
  QString aQStack_98 [4];
  QString aQStack_94 [4];
  QString aQStack_90 [4];
  QString aQStack_8c [4];
  QString aQStack_88 [4];
  QString aQStack_84 [4];
  QString aQStack_80 [4];
  QString aQStack_7c [4];
  QString aQStack_78 [4];
  QString aQStack_74 [4];
  QString aQStack_70 [4];
  QString aQStack_6c [4];
  QString aQStack_68 [4];
  QString aQStack_64 [4];
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  QString aQStack_34 [4];
  QString aQStack_30 [4];
  QString aQStack_2c [8];

  FirstBaseWidget::FirstBaseWidget((FirstBaseWidget *)this,param_1);
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined ***)this = &PTR_metaObject_0212dfe4;
  *(undefined **)(this + 8) = &DAT_0212e128;
  *(undefined2 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 5;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  QTimer::QTimer((QTimer *)(this + 0xc0),(QObject *)0x0);
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  QList<int>::QList(this + 0xe0,&DAT_001a2440,0x23,0x23,&DAT_001a2440,0x23);
  QString::QString(aQStack_100,&DAT_001a0312);
  QString::QString(aQStack_fc,&DAT_001a0388);
  QString::QString(aQStack_f8,&DAT_001a03f8);
  QString::QString(aQStack_f4,&DAT_001a041a);
  QString::QString(aQStack_f0,&DAT_001a04a2);
  QString::QString(aQStack_ec,&DAT_001a04c4);
  QString::QString(aQStack_e8,&DAT_001a0519);
  QString::QString(aQStack_e4,&DAT_001a0589);
  QString::QString(aQStack_e0,&DAT_001a0604);
  QString::QString(aQStack_dc,&DAT_001a0655);
  QString::QString(aQStack_d8,&DAT_001a0683);
  QString::QString(aQStack_d4,&DAT_001a0714);
  QString::QString(aQStack_d0,&DAT_001a075d);
  QString::QString(aQStack_cc,&DAT_001a07f1);
  QString::QString(aQStack_c8,&DAT_001a082b);
  QString::QString(aQStack_c4,&DAT_001a08c2);
  QString::QString(aQStack_c0,&DAT_001a0923);
  QString::QString(aQStack_bc,&DAT_001a0957);
  QString::QString(aQStack_b8,&DAT_001a09ed);
  QString::QString(aQStack_b4,&DAT_001a0a77);
  QString::QString(aQStack_b0,&DAT_001a0b05);
  QString::QString(aQStack_ac,&DAT_001a0b24);
  QString::QString(aQStack_a8,&DAT_001a0bb3);
  QString::QString(aQStack_a4,&DAT_001a0bf9);
  QString::QString(aQStack_a0,&DAT_001a0c90);
  QString::QString(aQStack_9c,&LAB_001a0cea_1);
  QString::QString(aQStack_98,&DAT_001a0d04);
  QString::QString(aQStack_94,&DAT_001a0d95);
  QString::QString(aQStack_90,&DAT_001a0db7);
  QString::QString(aQStack_8c,&DAT_001a0e3f);
  QString::QString(aQStack_88,&LAB_001a0e9a);
  QString::QString(aQStack_84,&LAB_001a0f24_1);
  QString::QString(aQStack_80,&DAT_001a0f47);
  QString::QString(aQStack_7c,&DAT_001a0f5a);
  QString::QString(aQStack_78,&DAT_001a0fe8);
  QList<QString>::QList(this + 0xe4,aQStack_100,0x23);
  iVar1 = 0x22;
  do {
    QString::~QString(aQStack_100 + iVar1 * 4);
    bVar2 = iVar1 != 0;
    iVar1 = iVar1 + -1;
  } while (bVar2);
  QList<int>::QList(this + 0xe8,&DAT_001a24cc,0x36);
  QString::QString(aQStack_100,"When you use the \"Report a Problem\" feature to help us accurately"
                  );
  QString::QString(aQStack_fc,"diagnose issues with your vehicle\'s instrument panel, we require");
  QString::QString(aQStack_f8,"your explicit authorization to collect and upload relevant device");
  QString::QString(aQStack_f4,
                   "logs. Before you make a decision, please carefully read the following:");
  QString::QString(aQStack_f0,"1. Scope of Data Collection");
  QString::QString(aQStack_ec,
                   "      To perform fault diagnosis, we will collect technical data automatically generated"
                  );
  QString::QString(aQStack_e8,
                   "      by your device during operation after obtaining your authorization.");
  QString::QString(aQStack_e4,"      This data mainly includes:");
  QString::QString(aQStack_e0,
                   "      - Device Information: Device model, hardware version, firmware/software version number."
                  );
  QString::QString(aQStack_dc,
                   "      - System Status: CPU and memory usage, power status, startup/shutdown times, system"
                  );
  QString::QString(aQStack_d8,"         error codes.");
  QString::QString(aQStack_d4,
                   "      - Application Operation Status: Operation status and abnormal interruption records of"
                  );
  QString::QString(aQStack_d0,
                   "         specific functional modules (such as navigation, Bluetooth connectivity)."
                  );
  QString::QString(aQStack_cc,
                   "      - Network Connection Information: Network connection status required for uploading data."
                  );
  QString::QString(aQStack_c8,"2. Purpose of Data Processing");
  QString::QString(aQStack_c4,
                   "      We process your log data strictly in accordance with the principles of legality,"
                  );
  QString::QString(aQStack_c0,
                   "      legitimacy, and necessity, and only with your consent. We commit to processing your log"
                  );
  QString::QString(aQStack_bc,
                   "      data solely within the scope necessary to achieve the following specific purposes:"
                  );
  QString::QString(aQStack_b8,
                   "      - Fault Diagnosis and Repair: When you proactively contact us for technical support,"
                  );
  QString::QString(aQStack_b4,
                   "         analyzing log data allows us to quickly identify the root cause of the issue and "
                  );
  QString::QString(aQStack_b0,"         provide targeted solutions.");
  QString::QString(aQStack_ac,
                   "      - Product Performance Optimization: Through statistical analysis of anonymized or "
                  );
  QString::QString(aQStack_a8,
                   "         aggregated log data, we identify common system issues to optimize product "
                  );
  QString::QString(aQStack_a4,
                   "         performance (such as stability, battery life, and responsiveness) in subsequent "
                  );
  QString::QString(aQStack_a0,"         versions.");
  QString::QString(aQStack_9c,"3. Data Processing and Security Measures");
  QString::QString(aQStack_98,
                   "      - Processing Method and Scope: Log data is encrypted and uploaded to our servers via "
                  );
  QString::QString(aQStack_94,
                   "         Wi-Fi or mobile networks (if available in the vehicle) only after you actively "
                  );
  QString::QString(aQStack_90,&DAT_001a17f2);
  QString::QString(aQStack_8c,
                   "         only permits us to collect and upload all relevant log data generated before the "
                  );
  QString::QString(aQStack_88,
                   "         moment you click to agree. Data generated after that moment will not be included. "
                  );
  QString::QString(aQStack_84,
                   "         To upload new logs, you must perform an independent authorization action again."
                  );
  QString::QString(aQStack_80,
                   "      - Storage Period: Log data will be retained for 6 months after the reported issue is"
                  );
  QString::QString(aQStack_7c,
                   "         resolved or for the minimum period required by applicable laws and regulations. "
                  );
  QString::QString(aQStack_78,
                   "         After the retention period expires, we will delete or anonymize the data."
                  );
  QString::QString(aQStack_74,
                   "      - Security Measures: We use encryption technologies to protect the security of "
                  );
  QString::QString(aQStack_70,
                   "         uploaded data during transmission and storage. Additionally, we implement "
                  );
  QString::QString(aQStack_6c,
                   "         strict access control measures to prevent unauthorized access, disclosure, or "
                  );
  QString::QString(aQStack_68,"         misuse of the data.");
  QString::QString(aQStack_64,"4. Your Rights");
  QString::QString(aQStack_60,
                   "      We respect and safeguard your legal rights regarding personal data, including the "
                  );
  QString::QString(aQStack_5c,
                   "      right to be informed, the right to decide, the right to withdraw consent, the right "
                  );
  QString::QString(aQStack_58,"      to access and correct, and the right to deletion. You may:");
  QString::QString(aQStack_54,&DAT_001a1c8c);
  QString::QString(aQStack_50,
                   "         efficient technical support. If you prefer not to upload, you may still contact "
                  );
  QString::QString(aQStack_4c,
                   "         us via phone, online customer service, or other means, though this may affect the "
                  );
  QString::QString(aQStack_48,"         efficiency of issue resolution.");
  QString::QString(aQStack_44,&DAT_001a1dc7);
  QString::QString(aQStack_40,
                   "         your active consent, you can maintain an unauthorized state by simply not initiating"
                  );
  QString::QString(aQStack_3c,"         new uploads.");
  QString::QString(aQStack_38,"5. Authorization Confirmation");
  QString::QString(aQStack_34,&DAT_001a1eb8);
  QString::QString(aQStack_30,
                   "      and consent to all the above content. You voluntarily authorize us to collect, use,"
                  );
  QString::QString(aQStack_2c,"      and store your device log data in the manner described herein."
                  );
  QList<QString>::QList(this + 0xec,aQStack_100,0x36);
  iVar1 = 0x35;
  do {
    QString::~QString(aQStack_100 + iVar1 * 4);
    bVar2 = iVar1 != 0;
    iVar1 = iVar1 + -1;
  } while (bVar2);
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  QTimer::QTimer((QTimer *)(this + 0xf8),(QObject *)0x0);
  *(undefined4 *)(this + 0x110) = 0;
  return this;
}
